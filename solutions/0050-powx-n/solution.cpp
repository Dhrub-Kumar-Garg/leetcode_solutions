class Solution {
public:
    double myPow(double x, int n) {
        long long p=n;
        if(n<0){
            return 1.0/help(x,-p);
        }
        return help(x,p);
    }
    double help(double x,long long n){
        if(n==0)return 1;
        if(n==1)return x;
        if(n%2==0) return help(x*x,n/2);
        return x*help(x,(n-1));
    }
};
