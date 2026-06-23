class Solution {
public:
    int maxDepth(string s) {
        int cnt=0;
        int maxi=0;
        stack<char>st;
        for(auto ch:s){
            if(ch=='('){
                cnt++;
                st.push(ch);
            }
            else if(ch==')'){
                if(cnt>maxi) maxi=cnt;
                cnt--;
                st.pop();
                
            }
            else{
                continue;
            }
        }
        return maxi;
    }
};
