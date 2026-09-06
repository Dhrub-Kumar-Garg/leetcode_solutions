class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        //my obers  6 15    9 12  12 9  15 6  12 9  9 12    repeating after n/2
        int count=0;
        int n = nums.size();
        int half=n/2;
        long long first =0;
        long long second=0;
        for(int i=0;i<half;i++){
            first+=nums[i];
            second+=nums[i+half];
        }
        for(int i=0;i<half;i++){
            if(first!=second){
                count++;
            }
            if(i<half-1){
                first = first-nums[i]+nums[i+half];
                second=second-nums[i+half]+nums[i];
            }
        }
    return count;
    }
};
