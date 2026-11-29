class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        // 1st window
        for(int i=0;i<k;i++) sum+=cardPoints[i];
        int maxSum=sum;
        // rem window
        int n=cardPoints.size();
        for(int i=0;i<k;i++){
            // remove card frpm begining in reveres eordere
            sum-=cardPoints[k-i-1];
            //nadd card from end in reverese ordre
            sum+=cardPoints[n-i-1];
            maxSum=max(sum,maxSum);
        }
        return maxSum;
    }
};