class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        stack<char>st;
        vector<int>visited(26);
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            mp[ch]--;
            while(!st.empty() and visited[ch-'a']==0 and ch<st.top() and mp[st.top()]>0){
                visited[st.top()-'a']=0;
                st.pop();
            }
            if(visited[ch-'a']==0){
                st.push(ch);
                visited[ch-'a']=1;
            }
        }
        string subsequence="";
        while(!st.empty()){
            subsequence+=st.top();
            st.pop();
        }
        reverse(subsequence.begin(),subsequence.end());
        return subsequence;
    }
};