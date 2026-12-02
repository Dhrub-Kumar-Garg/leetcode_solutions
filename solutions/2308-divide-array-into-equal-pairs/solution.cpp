class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto x:nums){
            mp[x]++;
        }
        for(auto[num,cnt]:mp){
            if(cnt%2!=0)return false;
        }
        return true;
    }
};
