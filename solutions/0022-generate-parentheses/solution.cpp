class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        fun("", 0, 0, n, res);
        return res;
        
    }

    void fun(string curr,int open,int close,int n,vector<string>&res){
        if(curr.size()==2*n){
            res.push_back(curr);
            return;
        }
        if(open<n){
            fun(curr+'(',open+1,close,n,res);
        }
        if(close<open){
            fun(curr+')',open,close+1,n,res);
        }
    }
};
