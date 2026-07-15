class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumeven=0;
        int sumodd=0;
        for(int i=0;i<=(n*2);i=i+2){
            sumeven+=(i);
        }
        for(int i=1;i<=n*2;i=i+2){
            sumodd+=(i);
        }
        return gcd(sumeven,sumodd);
    }
};
