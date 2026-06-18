class Solution {
public:
    double angleClock(int hour, int minutes) {
        double res = abs(30*hour - 5.5*minutes);
        double comple = 360 - res;
        return min(res,comple);
    }
};
