class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int count=0;
        for(int num:st){
            // st.insert(num);
            if(st.find(num - 1) == st.end()){
                int curr = num;
                int len=1;
                while(st.find(curr + 1) != st.end()){
                    curr++;
                    len++;
                }
                count = max(len,count);
            }
        }
        return count;
    }
};
