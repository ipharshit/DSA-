class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int maxLen=INT_MIN;
        deque<int>maxInThisWindow;
        deque<int>minInThisWindow;
        int i=0;
        int j=0;
        while(j<nums.size()){
            // hire - but first check
            while(!maxInThisWindow.empty() and nums[j]>=nums[maxInThisWindow.back()]) maxInThisWindow.pop_back();
            maxInThisWindow.push_back(j);

            while(!minInThisWindow.empty() and nums[j]<=nums[minInThisWindow.back()]) minInThisWindow.pop_back();
            minInThisWindow.push_back(j);

            while(!minInThisWindow.empty() and !maxInThisWindow.empty() and nums[maxInThisWindow.front()]-nums[minInThisWindow.front()]>limit){
                if(minInThisWindow.front()==i) minInThisWindow.pop_front();
                if(maxInThisWindow.front()==i) maxInThisWindow.pop_front();
                i++;
            }
            maxLen=max(maxLen,j-i+1);
            j++;
        }
        return maxLen==INT_MIN?0:maxLen;
    }
};