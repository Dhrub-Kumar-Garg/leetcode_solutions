class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> ans(1, 0); 

        for (int x : gain) {
            ans.push_back(ans.back() + x);
        }

        return *max_element(ans.begin(), ans.end());
    }
};
