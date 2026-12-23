import json
import re
import time
import urllib.request
from pathlib import Path

START, END = "<!-- START -->", "<!-- END -->"
QUERY = "query($s: String!){question(titleSlug: $s){title difficulty topicTags{name}}}"

def fetch(slug):
    body = json.dumps({"query": QUERY, "variables": {"s": slug}}).encode()
    req = urllib.request.Request("https://leetcode.com/graphql", body, {
        "Content-Type": "application/json",
        "User-Agent": "Mozilla/5.0",
        "Referer": "https://leetcode.com",
    })
    with urllib.request.urlopen(req, timeout=20) as res:
        return json.load(res)["data"]["question"]

cache_file = Path("topics.json")
cache = json.loads(cache_file.read_text()) if cache_file.exists() else {}

topics, total = {}, 0
for folder in sorted(Path("solutions").iterdir()):
    if not folder.is_dir():
        continue
    slug = re.sub(r"^\d+-", "", folder.name).replace("_", "-")

    if slug not in cache:
        try:
            q = fetch(slug)
            cache[slug] = {"title": q["title"], "difficulty": q["difficulty"],
                           "tags": [t["name"] for t in q["topicTags"]]}
            time.sleep(0.5)
        except Exception as e:
            print(f"Could not fetch {slug}: {e}")

    info = cache.get(slug, {"title": slug, "difficulty": "-", "tags": []})
    row = f"| [{info['title']}]({folder.as_posix()}) | {info['difficulty']} |"
    for tag in info["tags"] or ["Other"]:
        topics.setdefault(tag, []).append(row)
    total += 1

lines = [f"**Total solved: {total}**", ""]
for tag, rows in sorted(topics.items(), key=lambda x: -len(x[1])):
    lines += ["<details>", f"<summary><b>{tag}</b> ({len(rows)})</summary>", "",
              "| Problem | Difficulty |", "|---|---|", *rows, "", "</details>", ""]

block = "\n".join([START, *lines, END])
readme = Path("README.md")
text = readme.read_text() if readme.exists() else "# LeetCode Solutions\n"
if START in text and END in text:
    text = text.split(START)[0] + block + text.split(END)[1]
else:
    text = text.rstrip() + "\n\n" + block + "\n"

readme.write_text(text)
cache_file.write_text(json.dumps(cache, indent=2))
