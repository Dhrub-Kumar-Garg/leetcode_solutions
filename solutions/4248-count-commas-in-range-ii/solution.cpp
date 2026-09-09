class Solution {
public:
    long long countCommas(long long n) {
        long long ans = 0;

        for (long long p = 1000; p <= n; p *= 1000) {
            ans += n - p + 1; // eg n->1003  - 1003-1000+1 ->  1000,1001,1002,1003
        }

        return ans;
    }
};
