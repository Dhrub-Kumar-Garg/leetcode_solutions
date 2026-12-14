class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>op;
        solve(0,ans,op,candidates,target);
        return ans;
    }

    void solve(int idx,vector<vector<int>>&ans,vector<int>&op,vector<int>&candidates,int target){

        if(idx==candidates.size()){
            if(target==0){
                ans.push_back(op);
                
            }
            return;
        }

        if(candidates[idx]<=target){
            op.push_back(candidates[idx]);
            solve(idx+1,ans,op,candidates,target-candidates[idx]);
            op.pop_back();
        }

        while(idx+1<candidates.size() && candidates[idx]==candidates[idx+1])idx++;

        solve(idx+1,ans,op,candidates,target);
    }
};
