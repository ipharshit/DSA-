class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum=0;
        unordered_map<long long,long long>mp;
        // 1st window
        for(int i=0;i<k;i++){
            sum+=nums[i];
            mp[nums[i]]++;
        }
        long long maxSum=0;
        if(mp.size()==k) maxSum=max(sum,maxSum);
        // remaining windows
        for(int i=k;i<nums.size();i++){
            sum-=nums[i-k];
            sum+=nums[i];
            mp[nums[i-k]]--;
            if(mp[nums[i-k]]==0) mp.erase(nums[i-k]);
            mp[nums[i]]++;
            if(mp.size()==k) maxSum=max(sum,maxSum);
        }
        return maxSum;
    }
};