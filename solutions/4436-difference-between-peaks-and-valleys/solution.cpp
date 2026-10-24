class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int sumPeak=0;
        int sumVally=0;
        int n = nums.size();
        for(int i=1;i<nums.size()-1;i++){
            if((0<i && i<n-1)&&(nums[i]>nums[i-1])&&(nums[i]>nums[i+1])){
                sumPeak+=nums[i];
            }
            else if((0<i && i<n-1)&&(nums[i] < nums[i - 1])&&(nums[i] < nums[i + 1])){
                sumVally+=nums[i];
            }
        }
        return (sumPeak-sumVally);
    }
};
