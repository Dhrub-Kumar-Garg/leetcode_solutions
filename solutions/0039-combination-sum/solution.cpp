class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>op;
        vector<vector<int>>ans;
        solve(0,target,candidates,ans,op);
        return ans;
        
    }
    void solve(int idx,int target,vector<int>&candidates,vector<vector<int>>&ans,vector<int>op){
        if(idx==candidates.size()){
            if(target==0){
                ans.push_back(op);

            }
            return;
        }

        if(candidates[idx]<=target){
            op.push_back(candidates[idx]);
            solve(idx,target-candidates[idx],candidates,ans,op);
            op.pop_back();
        }

        solve(idx+1,target,candidates,ans,op);

    }
};
