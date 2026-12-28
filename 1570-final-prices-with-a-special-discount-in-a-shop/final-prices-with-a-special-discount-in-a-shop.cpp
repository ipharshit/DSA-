class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int>ans;
        stack<int>st;
        for(int i=prices.size()-1;i>=0;i--){
            while(!st.empty() and prices[i]<st.top()) st.pop();
            // yaha aane k 2 case j
            // st-empty
            if(st.empty()){
                ans.push_back(prices[i]);
                st.push(prices[i]);
            }
            // or prices[i]>=prices[j]
            else{
                int discount=st.top();
                int amountToPay=prices[i]-discount;
                ans.push_back(amountToPay);
                st.push(prices[i]);
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};