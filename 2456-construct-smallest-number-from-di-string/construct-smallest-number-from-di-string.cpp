class Solution {
public:
    string smallestNumber(string pattern) {
        stack<int>st;
        string ans="";
        for(int i=0;i<=pattern.size();i++){
            char ch=pattern[i];
            st.push(i+1);
            if(i==pattern.size() or pattern[i]=='I'){
                while(!st.empty()){
                    ans+=(st.top()+'0');
                    st.pop();
                }
            }
        }
        return ans;
    }
};