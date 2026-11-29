class Solution {
public:
    // int numIdenticalPairs(vector<int>& nums) {
    //     int cnt=0;
    //     // int j=-1;
    //     for(int i=0;i<nums.size();i++){
    //         for(int j=i+1;j<nums.size();j++){
    //             if(nums[i]==nums[j])cnt++;
    //         }
            
    //     }
    //     return cnt;
    // }
    int numIdenticalPairs(vector<int>& nums) {
        int cnt=0;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto &it:mp){
            if(it.second>1){
                cnt += (it.second*(it.second-1))/2;
            }
        }
        return cnt;
    }
};
