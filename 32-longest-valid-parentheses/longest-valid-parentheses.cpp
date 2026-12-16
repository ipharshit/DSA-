class Solution {
public:
    int longestValidParentheses(string s) {
        if(s.size()==0) return 0;
        stack<int>st;
        int ans=0;
        st.push(-1);
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='(') st.push(i);
            else{
                st.pop();
                if(st.empty()){
                    // ) ke liye koi ( nahi mila
                    st.push(i);
                }
                else ans=max(ans,i-st.top());
            }
        }
        return ans;
    }
};