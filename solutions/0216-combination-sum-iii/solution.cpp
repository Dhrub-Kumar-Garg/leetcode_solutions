class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>op;
        vector<vector<int>>ans;
        vector<int>nums = {1,2,3,4,5,6,7,8,9};
        solve(0,k,n,nums,op,ans);
        return ans;
    }
    void solve(int idx,int k,int n,vector<int>&nums,vector<int>&op,vector<vector<int>>&ans){

        if(op.size()==k){
            if(n==0){
                ans.push_back(op);
            }
            return;
        }

        if(idx==nums.size()) return;

        if(nums[idx]<=n){
            op.push_back(nums[idx]);
            solve(idx+1,k,n-nums[idx],nums,op,ans);
            op.pop_back();
        }

        solve(idx+1,k,n,nums,op,ans);
    }
};
