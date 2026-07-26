class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;

        }
        int x = 0;
        for(auto it:mp){
            if(it.second>(n/2)) x=it.first;
        }
        return x;
    }
};
