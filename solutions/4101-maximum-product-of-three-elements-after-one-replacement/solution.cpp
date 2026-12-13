class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // long long ans=0;
        long long maxi1 = INT_MIN;
        long long maxi2 =INT_MIN;
        for(int i=0;i<nums.size();i++){
            long long x = abs(nums[i]);
            if(x>=maxi1){
                maxi2=maxi1;
                maxi1=x;
            }
            else if(x>maxi2){
                maxi2=x;
            }
        }
        return maxi1*maxi2*100000;
    }
};
