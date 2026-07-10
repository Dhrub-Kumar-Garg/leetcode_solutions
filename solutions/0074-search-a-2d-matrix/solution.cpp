class Solution {
public:
    bool binary(vector<int>matrix,int target){
        int start=0,end = matrix.size()-1;
        while(start<=end){
            int mid = start+(end-start)/2;
            if(matrix[mid]==target) return true;
            else if(matrix[mid]>target){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int M = matrix.size();
        int ans =0;
        for(int i=0;i<M;i++){
            if(binary(matrix[i],target)){
                return true;
            }
            
        }
        return false;
        
    }
};
