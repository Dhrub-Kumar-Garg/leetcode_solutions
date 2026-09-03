class Solution {
public:
    int findPeakElement(vector<int>& nums) {
       //return *max_element(nums.begin(),nums.end());
       int start=0,end=nums.size()-1;
       while(start<end){
        int mid=(start+end)/2;
        if(nums[mid]>nums[mid+1]){
            end=mid;
        }
        else{
            start=mid+1;
        }
       }
       return start;
       
    }
};
