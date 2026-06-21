class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string st=strs[0];
        string en=strs[strs.size()-1];
        int st1=st.size();
        int en1=en.size();
        int mini= min(en1,st1);
        string ans="";
        for(int i=0;i<mini;i++){
            if(st[i]!=en[i]){
                break;
            }
            ans+=st[i];
        }
        return ans;

    }
};
