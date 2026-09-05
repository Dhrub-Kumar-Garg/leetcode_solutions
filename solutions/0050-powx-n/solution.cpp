class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        if(n<0){
            x = 1.0/x;
            power = -power;
        }
        return dhruv(x,power);
    }
    double dhruv(double x,long long n){
        if(n==0) return 1.0;
        if(n%2==0){

            return dhruv(x*x,n/2);
        }
        else{
            return x*dhruv(x,n-1);
        }
    }
};
