class Solution {
public:
    bool checkDivisibility(int n) {
        int x = n;
        int total = 0;
        int pdt = 1;
        while(x>0){
            int ld = x%10;
            total+=ld;
            pdt*=ld;
            x = x/10;
        }
        int maxx = total+pdt;
        if(n%maxx ==0) return true;
        return false;
    }
};
