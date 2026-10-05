class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        int s1=nums1.size();
        int s2 = nums2.size();
        unordered_map<int,int>hash1;
        unordered_map<int,int>hash2;
        for(int i=0;i<s1;i++){
            hash1[nums1[i]]++;
        }
        for(int i=0;i<s2;i++){
            hash2[nums2[i]]++;
        }
        //int mini=min(hash1.size(),hash2.size());
        for(auto x : hash1){
            if(hash2.find(x.first) != hash2.end()){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};
