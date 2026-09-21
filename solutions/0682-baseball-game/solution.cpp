class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int>ans;
        int n=operations.size();
        for(auto s:operations){
            if(s=="+"){
                ans.push_back(ans[ans.size()-1]+ans[ans.size()-2]);
            }
            else if(s=="D"){
                ans.push_back(2*ans.back());
            }
            else if(s=="C"){
                ans.pop_back();
            }
            else{
                int x=stoi(s);
                ans.push_back(x);
            }

        }
        int yoyo=accumulate(ans.begin(),ans.end(),0);
        return yoyo;
    }
};
