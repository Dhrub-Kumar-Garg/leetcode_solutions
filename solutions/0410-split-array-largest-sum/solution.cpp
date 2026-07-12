class Solution {
public:
    bool split(vector<int >&arr,int mid , int k){
        int splitss = 1; // har ek hoga hi
        int totals = 0;


        for (int i = 0; i < arr.size(); i++) {
            if (totals + arr[i] <= mid) {
                totals += arr[i];
            } else {
                splitss++;
                totals = arr[i];  // fir arr[i] se plus hona chalu hoga

                if (splitss > k)
                    return false;
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {

        // if(nums.size()==k) return *max_element(nums.begin(),nums.end());;
        int start = *max_element(nums.begin(),nums.end());
        int end = accumulate(nums.begin(),nums.end(),0);
        int ans = 0;
        while(start<=end){

            int mid = start+(end-start)/2;
            // int total = split(nums,mid,k);
            if(split(nums,mid,k)){
                ans = mid;
                end = mid-1;

            }
            else{
                start = mid+1;
            }
        }
        return ans;
    }
};
