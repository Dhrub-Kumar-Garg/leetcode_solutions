class Solution {
public:
    string processStr(string s) {
        string result ="";
        int len = s.size();

        for(int i=0;i<len;i++){
            if(islower(s[i])){
                result+=s[i];
            }
            if (s[i] == '*') {
                if (!result.empty()) {
                    result.pop_back();
                }
            }
            if(s[i]=='#'){
                result=result+result;
            }
            if(s[i]=='%'){
                reverse(result.begin(),result.end());
            }
        }
        return result;
    }
};
