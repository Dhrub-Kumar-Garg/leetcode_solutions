class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        if(power<0){
            power = -power;
            return 1.0/help(x,power);
        }
        double ans = help(x,power);
        return ans;
    }

    double help(double x,long long power){
        if(power==0) return 1;
        if(power==1)return x;
        if(power%2==0){
            return help(x*x,power/2);
        }
        return   x* help(x,power-1); 
    }
};
