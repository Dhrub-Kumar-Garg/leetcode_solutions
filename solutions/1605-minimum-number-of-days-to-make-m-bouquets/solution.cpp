class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        long long totalmul = 1LL*m*k;
        if(totalmul>n) return -1;
        int maxi=*max_element(bloomDay.begin(),bloomDay.end());
        int mini = *min_element(bloomDay.begin(),bloomDay.end());
        int start=mini;
        int end = maxi;
        int ans=end;
        while(start<=end){
            int mid = start+(end-start)/2;
           int total=calc(bloomDay,m,k,mid);
            if(total>=m){
                ans=mid;
                end=mid-1;

            }else{
                start=mid+1;
            }
        }
        return ans;
    }
    int calc(vector<int>& bloomDay, int m, int k,int mid){
        int cnt=0;
        int n=bloomDay.size();
        int mcount=0;
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=mid){
                cnt++;
                if(cnt==k){
                    mcount++;
                    cnt=0;
                }}
                else{
                    cnt=0;
                }
            }
            return mcount;
        }
        
        
    

};
