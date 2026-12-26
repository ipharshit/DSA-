class Solution {
public:
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
    vector<int> replaceNonCoprimes(vector<int>& nums) {
        stack<int>st;
        for(int i=0;i<nums.size();i++){
            long long int LCM;
            int x=nums[i];
            bool mergeHappened=0;
            while(!st.empty() and gcd(x,st.top())!=1){
                int top=st.top();
                int GCD=gcd(x,top);
                long long int product=1LL*top*x;
                LCM=product/GCD;
                st.pop();
                mergeHappened=1;
                x=LCM;
            }
            if(mergeHappened) st.push(LCM);
            else st.push(nums[i]);
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top()); st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};