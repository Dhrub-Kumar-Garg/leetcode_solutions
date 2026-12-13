class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxiPro=0;
        int minibuy=INT_MAX;
        for(int x:prices){
            if(minibuy>x){
                minibuy=x;
            }
            if(x-minibuy>maxiPro) maxiPro = x-minibuy;
        }
        return maxiPro;
    }
};
