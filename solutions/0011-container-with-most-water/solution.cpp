// class Solution{
// public:
//     int maxArea(vector<int>& height){
//         int maxi=0;
//         int n=height.size();
//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 int area=(j-i)*min(height[i],height[j]);
//                 maxi=max(maxi,area);
//             }
//         }
//         return maxi;
//     }
// };




class Solution {
public:
    int maxArea(vector<int>& height) {
        int left =0;           //2 ptrs
        int right = height.size()-1; 
        int maxi=0;
        while(left<right){
            int minini = min(height[left],height[right]);  // to find min length
            int area=(right-left)*minini;   // r-l is breadth    
            maxi = max(maxi,area);
            if(height[left]<height[right]) left++;
            else right--;

        }
        return maxi;
    }
};
