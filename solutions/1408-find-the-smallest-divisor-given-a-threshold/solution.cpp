class Solution {
public:
    int calc(int mid,vector<int>& nums){
        int sum=0;
        for(auto num:nums){
            sum+=(num+mid-1)/mid;  //ceil(num/mid)
        }
        return sum;
        
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int start=1;
        int end=*max_element(nums.begin(),nums.end());
        while(start<=end){
            int mid=start+(end-start)/2;
            int total=calc(mid,nums);
            if(total<=threshold){
                end=mid-1;
                
            }else{
                start=mid+1;
            }

        }
        return start;

    }
};
