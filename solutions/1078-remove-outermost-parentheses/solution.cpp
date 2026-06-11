class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans="";
        int count=0;
        for(char str:s){
            if(str=='('){
                if(count>0) ans+='(';
                count++;
            }
            if(str==')'){
                count--;
                if(count>0) ans+=')';
            }
        }
        return ans;
    }
};
