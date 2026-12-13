class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i=0;i<s.size();i=i+2){
            char ch = s[i];
            ans.push_back(ch);
            if(i+1<s.size()){
            int dig = s[i+1]-'0';
            char res = ch+dig;

            ans.push_back(res); 
            }
        }
        return ans;
    }
};
