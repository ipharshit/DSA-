class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int zeros=0;
        int i=0;
        int j=0;
        int ans=0;
        while(j<nums.size()){
            if(nums[j]==0) zeros++;
            int windowSize=j-i+1;
            while(zeros>k){
                if(nums[i]==0) zeros--;
                i++;
                windowSize--;
            }
            ans=max(ans,windowSize);
            j++;
        }
return ans;
    }
};