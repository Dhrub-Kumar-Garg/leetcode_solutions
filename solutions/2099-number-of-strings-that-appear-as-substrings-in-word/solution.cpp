class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int cnt=0;
        for(auto ch:patterns){
            if(word.contains(ch)) cnt++;
        }
        return cnt;
    }
};
