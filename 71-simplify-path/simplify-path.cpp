class Solution {
public:
    string simplifyPath(string path) {
        stack<string>st;
        stringstream ss(path);
        string token;
        while(getline(ss,token,'/')){
            if(token==".." and !st.empty()) st.pop();
            else if(token!=".." and token!="" and token!=".") st.push(token);
        }
        vector<string>temp;
        while(!st.empty()){
            temp.push_back(st.top()); st.pop();
        }
        string ans="";
        for(int i=temp.size()-1;i>=0;i--) ans+='/'+temp[i];
        return ans==""?"/":ans;
    }
};