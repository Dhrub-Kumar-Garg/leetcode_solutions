class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<int>far(nums.size());
        for(int i=0;i<nums.size();i++){
            far[i]=i+nums[i];
        }
        int maxReach=0;

        for (int i=0;i<n;i++) {
            if (i>maxReach) return false;

            maxReach=max(maxReach,far[i]);
            if(maxReach>=n-1)return true;
        }
        return true;
    }
};
