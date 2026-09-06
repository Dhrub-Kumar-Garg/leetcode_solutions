class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
       int start =0;
       int end =nums.size() -1;
       int mid = (start+end )/2;
       for (int i=0;i<nums.size();i++){
           if(i==mid) continue;
           if(nums[i]==nums[mid]) return false;
       }
       return true;
    }
};
