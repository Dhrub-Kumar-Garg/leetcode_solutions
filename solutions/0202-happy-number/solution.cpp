class Solution {
public:
    bool isHappy(int n) {
        int slow = nextt(n);
        int fast = nextt(nextt(n
        ));
        while(slow!=fast){
              
            slow = nextt(slow);
            fast = nextt(nextt(fast));
            
        }
        // int slow = nextt(n);
        // int fast = nextt(nextt(n));
        // if(slow==fast)return false;

        return slow==1;
    }
    int nextt(int n){
        int sum=0;
        while(n>0){
            int ld = n%10;
            sum+=ld*ld;
            n/=10;
        }
        return sum;
    }
};
