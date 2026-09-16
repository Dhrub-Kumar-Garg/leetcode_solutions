class Solution {
public:
    // int nthUglyNumber(int n) {
    //     if(n==1) return 1;
    //     int count=0;
    //     int x=1;
    //     while(count<n){
    //         if(fun(x))count++;
    //         if(count==n) return x;
    //         x++;
    //     }
    //     return -1;

    // }
    // bool fun(int x){
    //     if(x==0) return false;
    //     while(x%2==0)x/=2;
    //     while(x%3==0)x/=3;
    //     while(x%5==0)x/=5;
    //     if(x==1)return true;
    //     return false;
    // }        // TLE

    int nthUglyNumber(int n){
        vector<int>ugly(n);
        ugly[0]=1;
        int p2=0,p3=0,p5=0;
        for(int i=1;i<n;i++){
            //every ugly number is a multiple of 2,3,5
            int x=ugly[p2]*2;
            int y=ugly[p3]*3;
            int z=ugly[p5]*5;
            ugly[i]=min(x,min(y,z));//to get the near ugly number
            if(ugly[i]==x)p2++;  
            if(ugly[i]==y)p3++;
            if(ugly[i]==z)p5++;
        }
        return ugly[n-1];

    }

};
