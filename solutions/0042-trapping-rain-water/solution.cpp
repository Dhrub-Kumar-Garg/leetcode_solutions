class Solution {
public:
    vector<int> prefixMax(vector<int>& height){
        vector<int> prefix(height.size());
        prefix[0] = height[0];
        for(int i=1;i<height.size();i++){
            prefix[i] = max(height[i],prefix[i-1]);
        }
        return prefix;
    }

    vector<int> suffixMax(vector<int>& height){
        int n = height.size();
        vector<int> suffix(height.size());
        suffix[n-1] = height[n-1];
        for(int i=n-2;i>=0;i--){
            suffix[i] = max(height[i],suffix[i+1]);
        }
        return suffix;
    }

    int trap(vector<int>& height) {
        vector<int> prefix = prefixMax(height);
        vector<int> suffix = suffixMax(height);
        int total = 0;
        for(int i=0;i<height.size();i++){
            int leftMax = prefix[i], rightMax = suffix[i];
            total += min(leftMax,rightMax)- height[i];
        }
        return total;
    }
};
