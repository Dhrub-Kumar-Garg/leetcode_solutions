// class Solution {
// public:
// // FAILED
//     int minAddToMakeValid(string s) {
//         int count=0;
//         for(auto x:s){
//             if(x=='('){
//                 count++;
//             }
//             else{
//                 count--;
//             }
//         }
//         return abs(count);
//     }
// };

class Solution {
    public:
    int minAddToMakeValid(string s){
        stack<char>st;
        int count=0;
        for(auto x:s){
            if(!st.empty() && st.top() == '(' && x == ')'){
                st.pop();
            }
           
            
            else{
                st.push(x);
            }

        }
        // for(auto x:st){
        //     count++
        //     st.pop();
        // }
        return st.size();
    }
};
