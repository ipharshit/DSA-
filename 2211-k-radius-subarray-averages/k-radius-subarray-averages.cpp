class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        vector<int>ans(nums.size(),-1);
        int windowSize=2*k+1;
        if(nums.size()<windowSize) return ans;
        // 1 st wind
        long long int sum=0;
        for(int i=0;i<windowSize;i++){
            sum+=nums[i];
        }
        int currAvg=sum/windowSize;
        int j=k;
        ans[j]=currAvg;
        j++;
        // rem windows
        for(int i=windowSize;i<nums.size();i++){
            sum-=nums[i-windowSize];
            sum+=nums[i];
            currAvg=sum/windowSize;
            ans[j++]=currAvg;
        }
        return ans;
    }
};