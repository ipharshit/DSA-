class Solution {
public:
    int calculate(string s) {
        stack<int>st;
        int ans=0;
        int num=0;
        bool hasDigit=0;
        bool multiply=0;
        bool divide=0;
        bool plus=1;
        bool minus=0;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(isdigit(ch)){
                num=num*10+(ch-'0');
                hasDigit=1;
            }
            else{
                if(hasDigit){
                    if(multiply){
                        int d1=st.top(); st.pop();
                        int res=d1*num;
                        st.push(res);
                        multiply=0;
                    }
                    else if(divide){
                        int d1=st.top(); st.pop();
                        int res=d1/num;
                        st.push(res);
                        divide=0;
                    }
                    else if(plus){
                        st.push(num);
                        plus=0;
                    }
                    else if(minus){
                        st.push(-num);
                        minus=0;
                    }
                    num=0;
                    hasDigit=0;
                }
                if(ch=='+') plus=1;
                else if(ch=='-') minus=1;
                else if(ch=='*') multiply=1;
                else if(ch=='/') divide=1;
            }
        }
        if(hasDigit){
            if(multiply){
                int d1=st.top(); st.pop();
                int res=d1*num;
                st.push(res);
                multiply=0;
            }
            else if(divide){
                int d1=st.top(); st.pop();
                int res=d1/num;
                st.push(res);
                divide=0;
            }
            else if(plus) st.push(num);
            else if(minus) st.push(-num);
            num=0;
            hasDigit=0;
        }
        int result=0;
        while(!st.empty()){
            result+=st.top(); st.pop();
        }
        return result;
    }
};