class Solution {
public:
    bool checkGoodInteger(int n) {
        int digitSum = 0;
        int sqSum = 0;
        int x = n;
        while(x>0){
            int ld = x%10;
            sqSum += ld*ld;
            digitSum += ld;
            x = x/10;
            
        }
        if(sqSum-digitSum>=50) return true;
        return false;
    }
};
