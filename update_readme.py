import re
from pathlib import Path

START, END = "<!-- START -->", "<!-- END -->"
rows = []

for folder in sorted(Path("solutions").iterdir()):
    if not folder.is_dir():
        continue
    langs = sorted({f.suffix[1:] for f in folder.iterdir() if f.suffix not in ("", ".md")})
    if not langs:
        continue
    name = re.sub(r"^\d+-", "", folder.name).replace("-", " ").replace("_", " ").title()
    rows.append(f"| [{name}]({folder.as_posix()}) | {', '.join(langs)} |")

table = "\n".join([f"**Total solved: {len(rows)}**", "", "| Problem | Language |", "|---|---|"] + rows)
block = f"{START}\n{table}\n{END}"

readme = Path("README.md")
text = readme.read_text() if readme.exists() else "# LeetCode Solutions\n"

if START in text and END in text:
    text = text.split(START)[0] + block + text.split(END)[1]
else:
    text = text.rstrip() + "\n\n" + block + "\n"

readme.write_text(text)
