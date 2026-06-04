class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start=1;
        int end=*max_element(piles.begin(),piles.end());
        int ans=end;
        while(start<=end){
            int mid=start+(end-start)/2;
            long long total=calc(piles,mid);
            if(total<=h){
                ans=mid;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return ans;
        

    }   
    long long calc(vector<int>&piles,int mid){
        long long totalh=0;
        for(auto pile:piles){
            totalh+=ceil((double)pile/mid);
        }
        return totalh;
    }
};
