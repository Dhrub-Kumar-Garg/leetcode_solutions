class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>mp;
        int maxifreq = 0;
        for(auto x:nums){
            mp[x]++;
            if(mp[x]>maxifreq) maxifreq = mp[x];
        }
        
        int ans=0;
        for(auto [num,count]:mp){
            if(count ==maxifreq){
                ans+=count;
            }
        }
        return ans;
    }
};
