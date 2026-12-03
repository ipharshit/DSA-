class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        int ans=0;
        int i=0;
        int j=0;
        int m=0;
        while(j<nums.size()){
            // hire 
            if(nums[j]>right){
                // yeh to kabhi answer nahi ho sakta
                i=j+1; 
                m=0;
            }
            // else if(nums[j]<left){
            //     // sirf current element vala subarray answer nahi hoga
            //     // piche ke ssare valid honge
                
            // }
            else if(nums[j]<=right and nums[j]>=left){
                // all subarrays are valif
                m=j-i+1;
                
            }
            ans+=m; 
            j++;
        }
        return ans;
    }
};   