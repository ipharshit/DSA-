class Solution {
public:
    vector<int> secondGreaterElement(vector<int>& nums) {
        stack<int>firstGreater;
        stack<int>secondGreater;
        int n=nums.size();
        vector<int>ans(n,-1);
        for(int i=0;i<n;i++){
            while(!secondGreater.empty() and nums[i]>nums[secondGreater.top()]){
                ans[secondGreater.top()]=nums[i];
                secondGreater.pop();
            }
            vector<int>temp;
            while(!firstGreater.empty() and nums[i]>nums[firstGreater.top()]){
                temp.push_back(firstGreater.top());
                firstGreater.pop();
            }
            firstGreater.push(i);
            for(int i=temp.size()-1;i>=0;i--) secondGreater.push(temp[i]);
        }
        return ans;
    }
};