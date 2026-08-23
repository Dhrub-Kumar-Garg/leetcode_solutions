class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int min_buy = INT_MAX;
        
        for (int price : prices) {
            if (price < min_buy) {
                min_buy = price;
            } else if (price - min_buy > max_profit) {
                max_profit = price - min_buy;
            }
        }
        
        return max_profit;

    }   
};
