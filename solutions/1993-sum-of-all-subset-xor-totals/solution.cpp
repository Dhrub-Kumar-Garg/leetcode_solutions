class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int ans=0;
        vector<vector<int>>subsets; // for all subset
        vector<int>curr;  //to store current subset
        generateSub(0,nums,curr,subsets);

        for(int i=0;i<subsets.size();i++){
            int xo=0;
            for(int j=0;j<subsets[i].size();j++){
                
                xo = xo^subsets[i][j];
                
            }
            ans = ans+xo;
        }
        return ans;
    }
    void generateSub(int idx, vector<int>& nums, vector<int>& curr, vector<vector<int>>& subsets){
    if(idx == nums.size()){
        subsets.push_back(curr);
        return;
    }

    // take nums[idx]
    curr.push_back(nums[idx]);
    generateSub(idx+1,nums,curr,subsets);
    // don't take nums[idx]
    curr.pop_back();
    generateSub(idx+1, nums, curr, subsets);
}
};
