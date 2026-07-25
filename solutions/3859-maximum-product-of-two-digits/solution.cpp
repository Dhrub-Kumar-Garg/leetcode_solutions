class Solution {
public:
    int maxProduct(int n) {
        int x = n;
        int first = 0, second = 0;
        while (x > 0) {
            int digit = x % 10;
            if (digit > first) {
                second = first;
                first = digit;
            } else if (digit > second) {
                second = digit;
            }
            x=  x/10;
        }
        return first * second;
    }
};
