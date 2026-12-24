class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string>st;
        for(int i=0;i<tokens.size();i++){
            string s=tokens[i];
            if(s=="+" or s=="-" or s=="/" or s=="*"){
                // pop last 2 operands
                string ch1=st.top(); st.pop();
                string ch2=st.top(); st.pop();
                int digit1=stoi(ch1);
                int digit2=stoi(ch2);
                int res;
                if(s=="+") res=digit2+digit1;
                else if(s=="-") res=digit2-digit1;
                else if(s=="*") res=digit2*digit1;
                else if(s=="/") res=digit2/digit1;
                st.push(to_string(res));
            }
            else st.push(s);
        }
        return stoi(st.top());
    }
};