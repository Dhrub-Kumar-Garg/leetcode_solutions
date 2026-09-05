class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int x=0;
        vector<int> toCheck(nums.size());
        for(int i=0;i<nums.size();i++){
            toCheck[i] = (maxi(x,nums)-mini(x,nums));
            x++;
        }
        for(int i=0;i<nums.size();i++){
            if(k>=toCheck[i]) return i;
        }
        return -1;
    }
    int maxi(int x,vector<int>& nums){
        int maxu=INT_MIN;
        for(int i=0;i<=x;i++){
            if(nums[i]>maxu)maxu = nums[i];
        }
        return maxu;
    }
    int mini(int x,vector<int>& nums){
        int minu=INT_MAX;
        for(int i=x;i<nums.size();i++){
            if(nums[i]<minu)minu = nums[i];
        }
        return minu;
    }
};
