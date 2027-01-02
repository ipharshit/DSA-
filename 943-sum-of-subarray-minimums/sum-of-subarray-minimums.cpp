class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        long long int ans=0;
        const int MOD=1e9+7;
        vector<int>prevMinimum(arr.size(),-1);
        stack<int>st;
        for(int i=0;i<arr.size();i++){
            while(!st.empty() and arr[i]<=arr[st.top()]) st.pop();
            if(!st.empty()) prevMinimum[i]=st.top();
            st.push(i);
        }
        st={};
        vector<int>nextMinimum(arr.size(),arr.size());
        for(int i=arr.size()-1;i>=0;i--){
            while(!st.empty() and arr[i]<arr[st.top()]) st.pop();
            if(!st.empty()) nextMinimum[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<arr.size();i++){
            int currentElement=arr[i];
            int left=prevMinimum[i];
            int right=nextMinimum[i];
            /* valid range is [left+1,right-1]]
                int leftIndex=left+1;
                int rightIndex=right-1;
            */
            int leftSubarrays=i-left; // no. of subarrays from (left+1 to i) in which current is minimum
            int rightSubarrays=right-i; //  no. of subarrays from (i to right-1) in which current is minimum
            long long int totalSubarrays=1LL*(i-left)*(right-i);
            long long int sumOfTotalSubarraysWithCurrentMinimum=1LL*currentElement*totalSubarrays;
            ans=(ans+sumOfTotalSubarraysWithCurrentMinimum)%MOD;
        }
        return ans%MOD;
    }
};