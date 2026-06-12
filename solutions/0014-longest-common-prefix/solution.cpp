class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        sort(strs.begin(),strs.end());
        string start = strs[0];
        string ends = strs[strs.size()-1];
        int mini = (start.length(),ends.length());
        for(int i =0;i<mini;i++){
            if(start[i]!=ends[i]) break;
            ans+=start[i];
        }
        return ans;
    }
};
