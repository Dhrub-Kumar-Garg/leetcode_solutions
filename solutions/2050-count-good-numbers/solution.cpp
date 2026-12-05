class Solution {
public:
    int countGoodNumbers(long long n) {
        int MOD = 1e9+7;
        if(n%2==0){
            long long even = pow(5,n/2);
            long long odd = pow(4,n/2);
            return (odd*even)%MOD;
        }
        else{
            long long even = pow(5,(n/2)+1);
            long long odd = pow(4,n/2);
            return (odd*even)%MOD;
        }
    }
    long long pow(long long x ,long long y){
        int MOD = 1e9+7;
        if(y==0)return 1;
        if(y==1)return x;
        if(y%2==0){
            return pow((x*x)%MOD,y/2);
        }
        return (x*pow(x,y-1))%MOD;
    }
};
