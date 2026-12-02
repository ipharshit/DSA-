class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int sum=0;
        // process 1st window
        for(int i=0;i<minutes;i++){
            if(grumpy[i]==0) continue;
            sum+=customers[i];
        }
         int maxSum=sum;
         // remaining windows
         for(int i=minutes;i<grumpy.size();i++){
            if(grumpy[i-minutes]==1) sum-=customers[i-minutes];
            if(grumpy[i]==0) continue;
            sum+=customers[i];
            maxSum=max(sum,maxSum);
         }
         for(int i=0;i<grumpy.size();i++){
            if(grumpy[i]==1) continue;
            maxSum+=customers[i];
         }
         return maxSum;
    }
};