class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int count0=0;
        int ans=0;
        int i=0,j=0;
        while(j<nums.size()){
            // hire
            if(nums[j]==0) count0++;
            while(count0>1){
                if(nums[i]==0) count0--;
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans-1;
    }
};