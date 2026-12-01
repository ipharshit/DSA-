class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ones=0;
        int i=0;
        int j=0;
        int ans=0;
        while(j<nums.size()){
            if(nums[j]==1) ones++;
            int windowSize=j-i+1;
            while(windowSize-ones>k){
                if(nums[i]==1) ones--;
                i++;
                windowSize--;
            }
            ans=max(ans,windowSize);
            j++;
        }
return ans;
    }
};