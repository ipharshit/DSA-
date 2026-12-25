class Solution {
public:
    int calculate(string s) {
        stack<string> st;
        long long num = 0;
        bool hasDigit=0;
        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
                hasDigit=1;
            } else {
                if(hasDigit){
                    st.push(to_string(num)); 
                    hasDigit=0;
                    num=0;
                }
                if (ch == '+') st.push("+");
                else if(ch=='(') st.push("(");
                else if(ch=='-' and (st.empty() or st.top()=="+" or st.top()=="-" or st.top()=="(")) st.push("$");
                else if(ch=='-') st.push("-");
                else if (ch == ')') {
                    vector<string> temp;
                    while (!st.empty() and st.top() != "(") {
                        temp.push_back(st.top());
                        st.pop();
                    }
                    st.pop();
                    int result=0;
                    string op;
                    int count = 0;
                    int neg=1;
                    for (int i = temp.size() - 1; i >= 0; i--) {
                        if (count == 0 and temp[i]!="$") {
                            result = neg*(stoll(temp[i]));
                            count++;
                            neg=1;
                        }
                        else if(temp[i]=="$") neg*=-1; 
                        else if (count == 1) {
                            count++;
                            op = temp[i];
                        } 
                        else {
                            if (op == "+")
                                result += neg*(stoll(temp[i]));
                            else if (op == "-")
                                result -= neg*(stoll(temp[i]));
                            count=1;
                            neg=1;
                        }
                    }
                    st.push(to_string(result));
                }
            }
        }
        if(hasDigit) st.push(to_string(num));
        vector<string> temp;
        while (!st.empty()) {
            temp.push_back(st.top());
            st.pop();
        }
        int result=0;
        string op;
        int count = 0;
        int neg=1;
        for (int i = temp.size() - 1; i >= 0; i--) {
            if(temp[i]=="$") neg*=-1;
            else if (count == 1) {
                count++;
                op = temp[i];
            } 
            else if (count == 0) {
                result = neg*(stoll(temp[i]));
                count++;
                neg=1;
            } else {
                if (op == "+")
                    result += neg*(stoll(temp[i]));
                else if (op == "-")
                    result -= neg*(stoll(temp[i]));
                count=1;
                neg=1;
            }
        }
        return result;
    }
};