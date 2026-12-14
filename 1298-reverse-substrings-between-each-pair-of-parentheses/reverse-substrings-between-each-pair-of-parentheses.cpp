class Solution {
public:
    string reverseParentheses(string s) {
        stack<char>st;
        string str="";
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='('){
                st.push(ch);
            }
            else if(ch>='a' and ch<='z') st.push(ch);
            else if(ch==')'){
                // reverse the currenet substring
                // (u(love)i) == (uevoli) == iloveu
                string temp="";
                while(!st.empty()){
                    char top=st.top(); st.pop();
                    if(top=='(') break;
                    temp+=top;
                }
                for(auto t:temp){
                    st.push(t);
                }
            }
        }
        while(!st.empty()){
            char top=st.top();  st.pop();
            str+=top;
        }
        reverse(str.begin(),str.end());
        return str;
    }
};