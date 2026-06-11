class Solution {
public:
    bool isAnagram(string s, string t) {
        int lens = s.size();
        int lent = t.size();
        if(lens!=lent) return false;
        unordered_map<char,int> s1;
        unordered_map<char,int> t1;
        for(int i=0;i<lens;i++){
            s1[s[i-0]]++;
        }
        for(int i=0;i<lent;i++){
            t1[t[i-0]]++;
        }
        if(s1==t1) return true;
        return false;
    }
};
