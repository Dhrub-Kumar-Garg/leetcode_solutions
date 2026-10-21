class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        //if(numRows==1) return 1;
        vector<vector<int>>ans;

        for(int i=0;i<numRows;i++){
            vector<int>toPush(i+1,1);
            for(int j=1;j<i;j++) {
                toPush[j] =ans[i-1][j-1]+ans[i-1][j];
            }

            ans.push_back(toPush);
        }
        return ans;
    }
};
