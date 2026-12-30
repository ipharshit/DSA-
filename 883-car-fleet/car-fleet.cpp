class Solution {
public:
bool mycmp(int &a,int &b,const vector<int>&position){
    return position[a]>position[b];
}
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // sort pos and speeds in descending order
        vector<int>indices(position.size());
        iota(indices.begin(),indices.end(),0);
        sort(indices.begin(),indices.end(),[&](int a,int b){
            return mycmp(a,b,position);
        });
        // main logic
        stack<double>st;
        for(int i=0;i<indices.size();i++){
            // calaculate the time req to reach the fleet
            double arrivalTime = (double)(target-position[indices[i]])/speed[indices[i]];
            if(!st.empty() and arrivalTime<=st.top()){
                // it will join the fleet - skip it
                continue;
            }
            // else- it creeates another flet
            st.push(arrivalTime);
        }
        return st.size();
    }
};