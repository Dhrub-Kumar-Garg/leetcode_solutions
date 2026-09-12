class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,int>cnt;
        unordered_map<int,int>prev;
        unordered_map<int,int>diff;
        unordered_map<int,bool>good;
        // int n=nums.size();
        // int count=0;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];

            cnt[x]++;
            if(cnt[x]==1){
                prev[x]=i;
                good[x]=true;
            }
            else if(cnt[x]==2){
                diff[x]=i-prev[x];
                prev[x]=i;
            }
            else{//for 3
                if(i-prev[x]!=diff[x]){
                    good[x]=false;
                }
                prev[x]=i;
            }
        }
        int ans=0;
        
        for(auto &[x,c]:cnt){
            if(c>=3&&good[x]){
                ans++;
            }
            
        }
        return ans;
    }
};
