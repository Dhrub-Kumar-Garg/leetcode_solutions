class Solution {
public:
    int countOdds(int low, int high) {
        int x=0;
        if((high-low +1)%2==0){
            return (high-low+1)/2 ;
        }
        if(high%2!=0 || low%2!=0) return (high-low)/2+1;
        return  (high-low+1)/2;

    }
};
