class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>freq;
        int left=0;
        int right=0;
        // int cnt=0;
        int ans=0;
        int n=fruits.size();
        while(right<n){
            freq[fruits[right]]++;

            //if another element aaya toh shrink and another ka freq ++ shrinked wale ka --
            while(freq.size()>2){
                freq[fruits[left]]--; //shrinkk
                if(freq[fruits[left]]==0){ // removing from mappp 
                    freq.erase(fruits[left]);
                }
                left++;

            }
            ans = max(ans,right-left+1);





            right++;
        }
        return ans;
    }
};
