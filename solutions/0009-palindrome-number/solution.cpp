class Solution {
public:
    bool isPalindrome(int x) {
        long long rev = 0;
        int ori = x;
        while(x>0){
            long long ld = x%10;
            rev = rev*10+ld;
            x = x/10;
        }
        if(rev == ori) return true;
        else return false;
    }
};
