class Solution {
public:
bool mycmp(int a,int b, vector<int>& positions){
    return positions[a]<positions[b];
}
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        vector<int>indices(positions.size());
        iota(indices.begin(),indices.end(),0);
        sort(indices.begin(),indices.end(),[&](int a,int b){
            return mycmp(a,b,positions);
        });
        stack<int>st;
        vector<bool>destroyed(healths.size(),0);
        for(int i=0;i<indices.size();i++){
            if(st.empty()) st.push(indices[i]);
            else{
                bool gotDestroyed=0;
                while(!st.empty() and directions[st.top()]=='R' and directions[indices[i]]=='L'){
                        // collision
                        if(healths[st.top()]==healths[indices[i]]){
                            // both got destroyed
                            gotDestroyed=1;
                            destroyed[indices[i]]=1;
                            destroyed[st.top()]=1;
                            st.pop();
                            break;
                        }
                        else if(healths[st.top()]>healths[indices[i]]){
                            // current got destroyed
                           destroyed[indices[i]]=1;
                            int oldHealth=healths[st.top()];
                            healths[st.top()]=oldHealth-1;
                            gotDestroyed=1;
                             break;
                        }
                        else{
                            // top got destroyed  
                            destroyed[st.top()]=1;
                            int oldHealth=healths[indices[i]];
                            healths[indices[i]]=oldHealth-1;
                            st.pop();
                        }
                    }
                if(!gotDestroyed) st.push(indices[i]);
            }
        }
        vector<int>ans;
        for(int i=0;i<healths.size();i++){
            if(healths[i]>=0 and !destroyed[i]) ans.push_back(healths[i]);
        }
        return ans;
    }
};