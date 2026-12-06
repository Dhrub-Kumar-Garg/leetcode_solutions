class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        vector<int>op;
        solve(0,nums,ans,op);
        return ans;

    }

    void solve(int idx,vector<int>&nums,vector<vector<int>>&ans,vector<int>op){
        if(idx==nums.size()){
            ans.push_back(op);
            return;
        }

        op.push_back(nums[idx]);
        solve(idx+1,nums,ans,op);
        op.pop_back();

        while(idx+1<nums.size()&&nums[idx]==nums[idx+1])idx++;

        solve(idx+1,nums,ans,op);
    }
};
