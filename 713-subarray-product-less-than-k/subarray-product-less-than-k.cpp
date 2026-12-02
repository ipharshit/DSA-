class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k==0) return 0;
        int count=0;
        int i=0;
        int j=0;
        int product=1;
        while(j<nums.size()){
            product*=nums[j];
            while(i<=j and product>=k){
                product/=nums[i];
                i++;
            }
            count+=j-i+1;
            j++;
        }
        return count;
    }
};