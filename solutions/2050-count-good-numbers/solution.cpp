class Solution {
public:
    int evenpow(int x,long long num){
        int MOD = 1e9+7;
        if(num==0)return 1;
        long long half = evenpow(x, num / 2);
        long long result = (half * half) % MOD;

        if (num % 2 == 1) {
            result = (result * x) % MOD;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        int modd = 1e9+7;
        if(n%2==0){
            
            long long even = evenpow(5,n/2);
            long long odd =evenpow(4,n/2);
            return (even*odd)%modd;
        }
        else{
            long long even = evenpow(5,n/2+1);
            long long odd = evenpow(4,n/2);
            return (even*odd)%modd;
        }
    }
};
