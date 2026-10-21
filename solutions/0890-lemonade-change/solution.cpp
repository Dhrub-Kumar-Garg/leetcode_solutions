class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five =0;
        int ten =0;
        int twenty=0;
        if(bills[0]!=5)return false;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                five++;
            }
            else if(bills[i]==10){
                ten++;
                five--;
            }
            else if(bills[i]==20){
                twenty++;
                if(ten>=1 && five>=1){
                    ten--;
                    five--;
                }
                else if(five>=3){
                    five--;
                    five--;
                    five--;
                }
                else if(five==0 || five<0) return false;
                else if(ten==0||ten<0)return false;

            }
            if(five<0||ten<0||twenty<0)return false;
        }
        return true;
    }
};
