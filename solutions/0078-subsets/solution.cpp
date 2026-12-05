class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>op;
        solve(0,nums,op,ans);
        return ans;
    }
    void solve(int idx,vector<int>& nums,vector<int>& op,vector<vector<int>>&ans){
        if(idx == nums.size()){
            ans.push_back(op);
            return;
        }
        solve(idx+1,nums,op,ans);

        op.push_back(nums[idx]);
        solve(idx+1,nums,op,ans);
        op.pop_back();

        
    }
};
