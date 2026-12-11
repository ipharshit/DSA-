class Solution {
public:
    int minAddToMakeValid(string s) {
        int open=0;
        int closed=0;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='(') open++;
            else if(ch==')' and open>0) open--;
            else if(ch==')') closed++;
        }
        int ans=open+closed;
        return ans;
    }
};