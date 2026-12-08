class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        // int ans=-1;
        vector<long long>prefix(nums.size());
        prefix[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefix[i]=nums[i]+prefix[i-1];
        }
        int n=nums.size();
        int minIdx=-1;
        int minAvg=INT_MAX;
        for(int i=0;i<prefix.size();i++){
            int avg;
            if (i==nums.size()-1){
                avg=prefix[i]/(i+1);
            }else{
                avg=abs((prefix[i]/(i+1))-((prefix[n-1]-prefix[i])/(n-i-1)));
            }
            // int mod = abs(avg);
            if(avg<minAvg){
                minAvg=avg;
                minIdx=i;
            }
        }
        return minIdx;
    }
};
