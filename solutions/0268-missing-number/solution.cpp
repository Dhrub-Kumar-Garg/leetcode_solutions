class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum =0;
        int n = nums.size();
        int totalSum = (n*(n+1))/2;
        for(auto x : nums){
            sum+=x;
        }
        return (totalSum-sum);
    }
};
