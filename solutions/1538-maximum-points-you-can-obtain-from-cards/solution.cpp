class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int totalSum = accumulate(cardPoints.begin(), cardPoints.end(), 0);
        int winSize = cardPoints.size() - k;

        if(winSize == 0) return totalSum;

        int currSum = 0;

        for(int i =0;i<winSize;i++){ //calc sum of the firstwin
            currSum+=cardPoints[i];
        }
        int minSum=currSum;

        for(int right=winSize;right<cardPoints.size();right++){
            currSum -=cardPoints[right - winSize];
            currSum +=cardPoints[right];
            minSum= min(minSum, currSum);
        }

        return totalSum -minSum;
    }
};
