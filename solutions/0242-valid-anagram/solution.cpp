class Solution {
public:
    bool isAnagram(string s, string t) {
        int s1 = s.size() , t1 = t.size();
        if(s1!=t1)return false;
        unordered_map<char,int>m1;
        unordered_map<char,int>m2;
        for(int i=0;i<s1;i++){
            m1[s[i-0]]++;
        }
        for(int i=0;i<s1;i++){
            m2[t[i-0]]++;
        }
        if(m1!=m2)return false;
        return true;
    }
};
