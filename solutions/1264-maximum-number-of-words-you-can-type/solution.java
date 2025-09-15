class Solution {
    public int canBeTypedWords(String text, String brokenLetters) {
        boolean[] broken = new boolean[26];
        for (char c : brokenLetters.toCharArray()) {
            broken[c - 'a'] = true;
        }

        String[] words = text.split(" ");
        int count = 0;

        for (String word : words) {
            boolean ok = true;
            for (char c : word.toCharArray()) {
                if (broken[c - 'a']) { // directly check in O(1)
                    ok = false;
                    break;
                }
            }
            if (ok) count++;
        }

        return count;
    }
}


