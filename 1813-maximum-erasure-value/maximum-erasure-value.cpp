class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int>mp;
        int i=0;
        int j=0;
        long long sum=0;
        long long maxSum=0;
        while(j<nums.size()){
            // hire
            sum+=nums[j];
            mp[nums[j]]++;
            int windowSize=j-i+1;
            while(windowSize>mp.size()){
                sum-=nums[i];
                mp[nums[i]]--;
                if(mp[nums[i]]==0) mp.erase(nums[i]);
                i++;
                windowSize--;
            }
            maxSum=max(sum,maxSum);
            j++;
        }
        return maxSum;
    }
};