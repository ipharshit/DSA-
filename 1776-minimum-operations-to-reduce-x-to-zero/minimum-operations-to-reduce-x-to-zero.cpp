class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int i=0;
        int j=0;
        int totalSum=accumulate(nums.begin(),nums.end(),0);
        int reqSum=totalSum-x;
        if(reqSum==0) return nums.size();
        if(totalSum<x) return -1;
        int sum=0;
        int maxLen=0;
        while(j<nums.size()){
            // hire
            sum+=nums[j];
            while(sum>reqSum){
                sum-=nums[i];
                i++;
            }
            if(sum==reqSum) maxLen=max(maxLen,j-i+1);
            j++;
        }
        if(maxLen==0) return -1;
        int minLen=nums.size()-maxLen;
        return minLen;
    }
};