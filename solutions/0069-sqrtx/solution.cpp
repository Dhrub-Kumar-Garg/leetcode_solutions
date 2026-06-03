class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;
        if(x<2)return 1;
        int start=1;
        int end = x/2;
        int ans=0;
        while(start<=end){
            long long mid=start+(end-start)/2;
            if(mid*mid<=x){
                ans=mid;
                start=mid+1;
                
            }else{
                end=mid-1;
            }
        }
        return ans;
    }
};
