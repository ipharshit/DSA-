class Solution {
public:
int binarySearch(vector<int>& nums,int s,int e, vector<long long>&prefix,int k){
    int targetIndex=e;
    int ans=targetIndex;
    while(s<=e){
        int mid=s+((e-s)>>1);
        int windowSize=targetIndex-mid+1;
        long long oldSum;
        if(mid==0) oldSum=prefix[targetIndex];
        else oldSum=prefix[targetIndex]-prefix[mid-1];
        long long newSum=1LL*windowSize*nums[targetIndex];
        long long operations=newSum-oldSum;
        if(operations<=k){
            ans=mid;
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
return targetIndex-ans+1;
}
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        vector<long long>prefix(nums.size());
        prefix[0]=nums[0];
        for(int i=1;i<prefix.size();i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans=max(ans,binarySearch(nums,0,i,prefix,k)); 
        }
        return ans;
    }
};