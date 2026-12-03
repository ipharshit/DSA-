class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        if(nums.size()<2) return 0;
        int i=0;
        int j=0;
        long long count=0;
        long long samePairs=0;
        unordered_map<long long,long long >mp;
        while(j<nums.size()){
            // hire
            samePairs+=mp[nums[j]];
            mp[nums[j]]++;
            while(samePairs>=k){
                count+=nums.size()-j;
                mp[nums[i]]--;
                samePairs-=mp[nums[i]];
                i++;
            }
            j++;
        }
        return count;
    }
};