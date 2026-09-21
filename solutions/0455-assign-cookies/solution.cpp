class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int ans=0;
        sort(g.begin(),g.end());  //i
        sort(s.begin(),s.end());  //j
        int j=0;
        for(int i=0;i<g.size()&&j<s.size();){
            if(s[j]>=g[i]){
                i++;
                ans++;
                j++;
            }

            else j++;
        }
        return ans;
    }
};
