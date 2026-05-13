class Solution {
public:
    int subtractProductAndSum(int n) {
        int len = to_string(n).length();
        int x = n;
        int sum = 0;
        int pdt = 1;
        for(int i = 1;i<= len;i++){
            int last = x%10;
            sum +=last;
            pdt*= last;
            x = x/10;
        }
        return (pdt-sum);
    }
};
