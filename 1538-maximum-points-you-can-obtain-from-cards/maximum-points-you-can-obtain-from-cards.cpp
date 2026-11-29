class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        int n=cardPoints.size();
        // pick == k cards
        // total == n cards
        // unpicked cards== n-k
        int windowSize=n-k;
        // 1st window
        for(int i=0;i<windowSize;i++) sum+=cardPoints[i];
        int minSum=sum;

        // rem window
        for(int i=windowSize;i<cardPoints.size();i++){
            sum-=cardPoints[i-windowSize];
            sum+=cardPoints[i];
            minSum=min(sum,minSum);
        }
        int totalSum=accumulate(cardPoints.begin(),cardPoints.end(),0);
        int maxSum=totalSum-minSum;
        return maxSum;
    }
};