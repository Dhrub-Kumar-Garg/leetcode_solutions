class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            // int disCnt=0;
            unordered_map<int,int>freq;
            for(int j=i;j<nums.size();j++){
                freq[nums[j]]++;
                ans+=freq.size()*freq.size();
            }
            
        }
        return ans;
    }
};
