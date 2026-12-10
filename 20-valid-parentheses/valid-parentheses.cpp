class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if((ch==')' or ch==']' or ch=='}') and st.empty()) return false;
            if(ch==')' and st.top()!='(') return false;
            else if(ch==')') st.pop();
            if(ch==']' and st.top()!='[') return false;
            else if(ch==']') st.pop();
            if(ch=='}' and st.top()!='{') return false;
            else if(ch=='}') st.pop();
            if(ch=='(' or ch=='[' or ch=='{') st.push(ch);
        }
        return st.empty();
    }
};