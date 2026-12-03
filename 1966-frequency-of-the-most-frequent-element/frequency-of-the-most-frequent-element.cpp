class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0;
        int j=0;
        int maxLen=0;
        long long currSum=0;
        while(j<nums.size()){
            currSum+=nums[j];
            int windowSize=j-i+1;
            long long newSum=1LL*nums[j]*windowSize;
            long long  operations=newSum-currSum;
            while(operations>k){
                windowSize--;
                currSum-=nums[i];
                newSum=1LL*nums[j]*windowSize;
                operations=newSum-currSum;
                i++;
            }
            maxLen=max(maxLen,windowSize);
            j++;
        }
        return maxLen;
    }
};