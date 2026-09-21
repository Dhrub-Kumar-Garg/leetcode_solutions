class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int ans=0;
        sort(players.begin(),players.end());  //i
        sort(trainers.begin(),trainers.end());  //j
        int j=0;
        for(int i=0;i<players.size()&&j<trainers.size();){
            if(trainers[j]>=players[i]){
                i++;
                ans++;
                j++;
            }

            else j++;
        }
        return ans;
    }
};
