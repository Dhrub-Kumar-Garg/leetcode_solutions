class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start=1;
        int end=*max_element(piles.begin(),piles.end());
        int ans=0;
        while(start<=end){
            int mid=start+(end-start)/2;
            long long total=calc(mid,piles);
            if(total <= h){
                ans = mid;
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
        }
        return ans;
    }
    long long calc(int mid,vector<int>&piles){
        long long totalh=0;
        for(int i=0;i<piles.size();i++){
            totalh+=(piles[i]+mid-1)/mid;
        }
        return totalh;
    }
};
