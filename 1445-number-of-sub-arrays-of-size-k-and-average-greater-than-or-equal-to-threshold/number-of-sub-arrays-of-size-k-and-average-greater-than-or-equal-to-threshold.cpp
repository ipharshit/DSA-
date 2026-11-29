class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int ans=0;
        int sum=0;
        // 1st window
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        int currAvg=sum/k;
        if(currAvg>=threshold) ans++;
        // remaining windows
        for(int i=k;i<arr.size();i++){
            sum-=arr[i-k];
            sum+=arr[i];
            currAvg=sum/k;
            if(currAvg>=threshold) ans++;
        }
        return ans;
    }
};