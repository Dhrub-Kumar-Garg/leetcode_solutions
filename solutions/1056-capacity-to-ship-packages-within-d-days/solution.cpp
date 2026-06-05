class Solution {
public:
    bool calc(int mid, vector<int>& weights, int days) {
    int daysNeeded = 1;
    int currentLoad = 0;

    for (int weight : weights) {
        if ((currentLoad + weight) > mid) {
            daysNeeded++;
            currentLoad = weight;
        } else {
            currentLoad += weight;
        }
    }

    return daysNeeded <= days;
    }   
    int shipWithinDays(vector<int>& weights, int days) {
        int start = *max_element(weights.begin(), weights.end());
        int end = accumulate(weights.begin(), weights.end(), 0);
        int ans = end;
        while(start<=end){
            int mid=start+(end-start)/2;
            // int total=calc(mid,weights,days);
            if(calc(mid,weights,days)){
                ans=mid;
                end=mid-1;


            }else{
                start=mid+1;
            }
        }
        return ans;
    }
};
