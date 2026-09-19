class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0;
        int right=0;
        int n=nums.size();
        //we have to keep track of how many zeros are in the window

        int countZero=0;
        int ans=0;
        while(right<n){
            if(nums[right]==0){
                countZero++;
                // right++;

            }
            while(countZero>k){
                // ans=max(ans,right-left+1);
                // left++;
                if(nums[left]==0){
                    countZero--;

                }
                left++;
            }
            ans=max(ans,right-left+1);
            right++;

        }
        return ans;
    }   
};
