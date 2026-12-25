class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        long long num = 0;
        bool hasDigit=0;
        int result=0;
        int sign=1;
        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
                hasDigit=1;
            } else {
                if(hasDigit){
                    result+=sign*num; 
                    hasDigit=0;
                    num=0;
                }
                if(ch=='+') sign=1;
                else if(ch=='-') sign=-1;
                else if(ch=='('){
                    st.push(result);
                    result=0;
                    st.push(sign);
                    sign=1;
                }
                else if(ch==')'){
                    result*=st.top(); st.pop();
                    result+=st.top(); st.pop();
                }
            }
        }
        if(hasDigit){
            result+=sign*num;
        }
        return result;
    }
};