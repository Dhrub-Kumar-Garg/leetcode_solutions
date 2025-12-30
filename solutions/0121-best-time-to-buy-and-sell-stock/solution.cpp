class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int maxprofit = 0;
        for(int price : prices){
             if(price<mini){
                mini = price;
             }
             int profit = price - mini;
             if(profit>maxprofit){
                maxprofit = profit;
             }
        }
        return maxprofit;
    }
};
