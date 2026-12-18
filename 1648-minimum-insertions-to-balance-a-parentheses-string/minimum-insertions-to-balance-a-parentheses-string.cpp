class Solution {
public:
    int minInsertions(string s) {
        int open=0;
        int ans=0;
        int i=0;
        while(i<s.size()){
            char ch=s[i];
            if(ch=='(') open++;
            else {
                // check for its 2nd )
                if(i+1<s.size()){
                    if(s[i+1]==')'){
                        // match it
                        if(open>0) open--;
                        else ans++;  // need to insert 1 (
                        i++;
                    }
                    else {
                        // need to insert 1 )
                        ans++;
                        if(open>0) open--;
                        else ans++;  // need to insert 1 ( also
                    }
                    
                }
                else {
                    // sting ended without giving me the 2nd )
                    ans++;
                    if(open>0) open--;
                    else ans++;
                }
            }
            i++;
        }
        ans+=open*2;
        return ans;
    }
};