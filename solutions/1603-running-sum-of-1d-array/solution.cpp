class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int>ans;
        int total=0;
        for(int i=0;i<nums.size();i++){
            ans.push_back(nums[i]+total);
            total+=nums[i];
        }
        return ans;
    }
};
