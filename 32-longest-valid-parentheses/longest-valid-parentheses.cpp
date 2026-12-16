class Solution {
public:
    int longestValidParentheses(string s) {
        if(s.size()==0) return 0;
        int ans=0;
        int open=0;
        int closed=0;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='(') open++;
            else{
                closed++;
                if(closed>open){
                    // invalid parantheses
                    open=0;
                    closed=0;
                }
                else if(closed==open){
                    ans=max(ans,closed+open);
                }
            }
        }
            // R->L
            open=0;
            closed=0;
            for(int i=s.size()-1;i>=0;i--){
            char ch=s[i];
            if(ch==')') closed++;
            else{
                open++;
                if(closed<open){
                    // invalid parantheses
                    open=0;
                    closed=0;
                }
                else if(closed==open){
                    ans=max(ans,closed+open);
                }
            }
        }
        return ans;
    }
};