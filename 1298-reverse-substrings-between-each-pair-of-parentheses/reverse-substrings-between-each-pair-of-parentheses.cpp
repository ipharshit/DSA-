class Solution {
public:
    string reverseParentheses(string s) {
        stack<int>st;
        string str="";
        for(int i=0;i<s.size();i++){
            if(s[i]=='(') st.push(str.size());
            else if(s[i]==')'){
                int matchingOpen=st.top(); st.pop();
                reverse(str.begin()+matchingOpen,str.end());
            }
            else str+=s[i];
        }
        return str;
    }
};