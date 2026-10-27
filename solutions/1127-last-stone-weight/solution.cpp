class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size()==1){
            return stones[0];
        }
        if(stones.size()==2){
            return (abs(stones[0]-stones[1]));
        }
        
        // sort(stones.rbegin(),stones.rend());
        while(stones.size()>1){
            int n = stones.size();
            sort(stones.begin(),stones.end());
            if(stones[n-1]==stones[n-2]){
                stones.pop_back();
                stones.pop_back();
            }
            else if(stones[n-1]!=stones[n-2]){
                int x = stones[n-1]-stones[n-2];
                stones.pop_back();
                stones.pop_back();
                stones.push_back(x);
            }
        }
        if(stones.empty()) return 0;
        
        return stones[0];
    }
};
