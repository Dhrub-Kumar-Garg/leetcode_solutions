class Solution {
public:
    int reverse(int x) {
        long rev = 0;

        while (x != 0) {
            int digit = x % 10;
            rev = rev * 10 + digit;
            x /= 10;
        }

        // Check for 32-bit signed integer overflow
        if (rev < INT_MIN || rev > INT_MAX)
            return 0;

        return static_cast<int>(rev);
    }
};

