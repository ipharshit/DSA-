class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        long long ans=INT_MIN;
        vector<long long>prefix(nums.size());
        for(int i=0;i<nums.size();i++){
            if(i==0) prefix[i]=nums[i];
            else prefix[i]=prefix[i-1]+nums[i];
        }
        vector<int>prevMinimum(nums.size(),-1);
        stack<int>st;
        for(int i=0;i<nums.size();i++){
            while(!st.empty() and nums[i]<=nums[st.top()]) st.pop();
            if(!st.empty()) prevMinimum[i]=st.top();
            st.push(i);
        }
        vector<int>nextMinimum(nums.size(),nums.size());
        st={};
        for(int i=nums.size()-1;i>=0;i--){
            while(!st.empty() and nums[i]<=nums[st.top()]) st.pop();
            if(!st.empty()) nextMinimum[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<nums.size();i++){
            int current=nums[i];
            int left=prevMinimum[i];  // left boundary in which current is minimum
            int right=nextMinimum[i]; // right boudary in which current is maximum
            // our valid subarray range is [left+1,right-1]
            int leftIndex=left+1;
            int rightIndex=right-1;
            long long sum;
            if(leftIndex==0) sum=prefix[rightIndex];
            else sum=prefix[rightIndex]-prefix[leftIndex-1];
            long long currAns=sum*current;  // treating each current as minimum and finding the alrgest subarray in which current is minimum
            ans=max(currAns,ans);
            }
        return ans%1000000007;
    }
};