class Solution {
public:
    vector<string> validStrings(int n) {
        vector<string>ans;
        string current="";
        solve(current,ans,n);
        return ans;

    }
    void solve(string current,vector<string>&ans,int n){
        if(current.size()==n){
            ans.push_back(current);
            return;
        }

        //exclude
        solve(current+'1',ans,n);

        if(current.empty()||current.back()!='0'){
            solve(current+'0',ans,n);
        }
    }
};
