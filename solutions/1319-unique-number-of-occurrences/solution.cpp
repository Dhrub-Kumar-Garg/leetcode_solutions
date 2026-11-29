class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(auto x:arr){
            mp[x]++;

        }
        unordered_set<int>seen;
        for (auto&[x,count]:mp){  // [x,count] is like <int,int>
            if(!seen.insert(count).second) return false;  // adding it to set
        }
        return true;
    }
};
