class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        deque<int>dq;
        // process 1st window
        for(int i=0;i<k;i++){
            // 2steps
            // addition - first check 
            while(!dq.empty() and nums[i]>=nums[dq.back()]) dq.pop_back();
            dq.push_back(i);
        }
        // store ans
        ans.push_back(nums[dq.front()]);
        // process remaining windows
        for(int i=k;i<nums.size();i++){
            // 3 steps
            // removal
            if(!dq.empty() and i-dq.front()>=k) dq.pop_front();
            // addition - but first check
            while(!dq.empty() and nums[i]>=nums[dq.back()]) dq.pop_back();
            dq.push_back(i);
            // store ans    
            ans.push_back(nums[dq.front()]);
        }
        return ans;
    }
};