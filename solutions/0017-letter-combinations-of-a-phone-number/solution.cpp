class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> keypad = {"","", "abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string>ans;
        string op ="";

        solve(0,digits,keypad,op,ans);
        return ans;

    }

    void solve(int idx,string&digits,vector<string>& keypad,string& op, vector<string>&ans){

        if(idx==digits.size()){
            ans.push_back(op);
            return;
        }

        string letter=keypad[digits[idx]-'0'];

        for(char ch:letter){
            op.push_back(ch);
            solve(idx+1,digits,keypad,op,ans);
            op.pop_back();
        }

    }
};
