class Solution {
public:
    int numberOfSubstrings(string s) {
        int count=0;
        int left=0,right=0;
        int n=s.size();
        unordered_map<char,int>mp;
        while(right<n){
            mp[s[right]]++;
            while(mp['a']>0 &&mp['b']>0&&mp['c']>0){
                count+=n-right; // counts all the substrings after getting (abc)
                mp[s[left]]--;  //removes the left most char
                left++;

            }



            right++;
        }
        return count;
    }
};
