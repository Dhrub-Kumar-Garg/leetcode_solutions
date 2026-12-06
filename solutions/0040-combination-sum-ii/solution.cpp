class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        sort(candidates.begin(),candidates.end());
        vector<int>op;
        solve(0,target,ans,op,candidates);
        return ans;
    }
    void solve(int idx,int target,vector<vector<int>>&ans,vector<int>&op,vector<int>&candidates){

        if(idx==candidates.size()){
            if(target==0){
                ans.push_back(op);
                
            }
            return;
        }

        if(candidates[idx]<=target){
            op.push_back(candidates[idx]);
            solve(idx+1,target-candidates[idx],ans,op,candidates);
            op.pop_back();
        }
        while(idx+1<candidates.size()&&candidates[idx]==candidates[idx+1])idx++;
        solve(idx+1,target,ans,op,candidates);

    }
};
