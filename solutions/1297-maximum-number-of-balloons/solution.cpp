class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>mp;
        int count=0;
        for(char ch:text){
            mp[ch]++;
        }
        int mini = min({mp['b'],mp['a'],mp['l']/2,mp['o']/2,mp['n']});
        return mini;
    }
};
