class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int>st;
        // num1<num3<num2
        int num3=INT_MIN;
        for(int i=nums.size()-1;i>=0;i--){
            int current=nums[i];
            if(current<num3) return true;
            while(!st.empty() and st.top()<current){
                num3=st.top();
                st.pop();
            }
            st.push(current);
        }
        return false;
    }
};