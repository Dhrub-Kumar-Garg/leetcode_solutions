class Solution {
public:
    int minBitFlips(int start, int goal) {
        if(start==goal)return 0;
        int x = start^goal;
        int cnt=0;
        for(int i=0;i<32;i++){
            cnt+=(x&1);
            x=x>>1;
        }
        return cnt;
    }
};
