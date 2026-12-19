class Solution {
public:
#define intervals i
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(i.begin(),i.end());
        for(int j=0;j<i.size();j++){
            if(ans.empty()) ans.push_back(i[j]);
            else{
                auto prev=ans.back();
                int s1=prev[0];
                int e1=prev[1];
                int s2=i[j][0];
                int e2=i[j][1];
                if(s2<=e1){
                  //  merge
                    ans.pop_back();
                    ans.push_back({s1,max(e1,e2)});
                }
                else{
                    // no merge
                    ans.push_back({s2,e2});
                }
            }
        }
        return ans;
    }
};