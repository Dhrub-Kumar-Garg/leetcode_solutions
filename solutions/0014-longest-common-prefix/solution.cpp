class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string start = strs[0];
        string end = strs[strs.size()-1];
        int mini = min(start.length(),end.length());
        string ans="";
        for(int i=0;i<mini;i++){
            if(start[i]==end[i]){
                ans+=start[i];
            }
            if(start[i]!=end[i]){
                break;
            }
        }
        return ans;
    }
};
