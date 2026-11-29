class Solution {
public:
    vector<int> getSubarrayBeauty(vector<int>& nums, int k, int x) {
        int freq[51]={0};
        vector<int>ans;
        // 1st window
        for(int i=0;i<k;i++){
            if(nums[i]>=0) freq[0]++;
            else freq[-nums[i]]++;
        }
        int c=0;
        for(int i=50;i>=0;i--){
            c+=freq[i];
            if(c>=x){
                ans.push_back(-i);
                break;
            }
        }
        // remaining windows
        for(int i=k;i<nums.size();i++){
            if(nums[i-k]<0) freq[-nums[i-k]]--;
            else freq[0]--;
            if(nums[i]<0) freq[-nums[i]]++;
            else freq[0]++;
            int c=0;
            for(int i=50;i>=0;i--){
                c+=freq[i];
                if(c>=x){
                    ans.push_back(-i);
                    break;
                } 
            }
        }
        return ans;
    }
};