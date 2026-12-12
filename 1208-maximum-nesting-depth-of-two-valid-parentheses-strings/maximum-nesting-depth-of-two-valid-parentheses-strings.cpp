class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        int balance=0;
        vector<int>ans;
        for(int i=0;i<seq.size();i++){
            char ch=seq[i];
            if(ch=='('){
                balance++;
                if(balance&1) ans.push_back(0);
                else ans.push_back(1);
            }
            else{
                if(balance&1) ans.push_back(0);
                else ans.push_back(1);
                balance--;
            }
        }
        return ans;
    }
};