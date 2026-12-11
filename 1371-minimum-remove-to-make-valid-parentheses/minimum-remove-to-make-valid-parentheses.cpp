class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int balance=0;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(ch=='('){
                balance++;
            }
            else if(ch==')' and balance>0){
                balance--;
            }
            else if(ch==')'){
                s.erase(i,1);
                // ii m using erase -> indices will to shift to left
                i--;
            } 
        }
        if(balance==0) return s;
        for(int i=s.size()-1;i>=0 and balance>0;i--){
            char ch=s[i];
            if(ch=='('){
                s.erase(i,1);
                balance--;
            }
        }
        return s;
    }
};