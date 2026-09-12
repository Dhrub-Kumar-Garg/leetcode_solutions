class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,int>mp;
        int n=nums.size();
        int count=0;
        for(int num:nums){
            mp[num]++;
        }
        for(auto it:mp){
            if(it.second==3){
                int first=-1;
                int second=-1;
                int third=-1;
                for(int i=0;i<n;i++){
                    if(nums[i]==it.first){
                        if(first==-1)first=i;
                        else if(second==-1)second=i;
                        else third=i;
                    }
                }
                if(second-first==third-second)count++;
            }
            
        }
        return count;
    }
};
