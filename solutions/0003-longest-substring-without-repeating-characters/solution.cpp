class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int left=0,right=0,maxlen=0;
        int n=s.size();
        while(right<n){
            mp[s[right]]++;  // store freq
            
            while(mp[s[right]]>1){    // jab freq ek se jada hogi tab 
                mp[s[left]]--;   
                left++;
            }

            maxlen=max(maxlen,right-left+1);




            right++;
        }
        return maxlen;
    }
};
