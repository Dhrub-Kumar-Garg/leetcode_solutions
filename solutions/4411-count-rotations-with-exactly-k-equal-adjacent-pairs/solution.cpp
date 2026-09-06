class Solution {
public:
    int countRotations(string s, int k) {
        int count=0;
        string news = s+s;
        int len = s.size();
        int i;
        for(i=0;i<s.size();i++){
            int score=0;
            for(int j=i;j<i+s.size()-1;j++){
                if(news[j]==news[j+1]) score ++;
            }
            if(score==k)count++;
        }
        return count;
    }
};
