class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        int n = s.size();
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }


        //for sorting copy the mp in vector
        vector<pair<char, int>> vec(mp.begin(), mp.end());

        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second < b.second; // Use '>' for descending order
        }); 

        int hashsize = mp.size();
        if(hashsize==k){
            return 0;
        }     
        int diff = hashsize-k;
        int ans=0;
        for(int i=0;i<diff;i++){
            int x = vec[i].second;
            ans+=x;
        }
        return ans;
    }
};
