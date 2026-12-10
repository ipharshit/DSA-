class Solution {
public:
    int maxDepth(string s) {
        int ans=INT_MIN;
        stack<char>st;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='(' or ch=='{' or ch=='[') st.push(ch);
            else if(ch==')' and st.top()=='(') st.pop();
            else if(ch==']' and st.top()=='[') st.pop();
            else if(ch=='}' and st.top()=='{') st.pop();
            int size=st.size();
            ans=max(ans,size);
        }
        return ans;
    }
};