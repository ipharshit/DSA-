class Solution {
public:
    int findMaxValueOfEquation(vector<vector<int>>& points, int k) {
        deque<int>dq;
        dq.push_back(0);
        int ans=INT_MIN;
        for(int i=1;i<points.size();i++){
            int x2=points[i][0];
            int y2=points[i][1];
            //1 remove elements that can't be part of this window
            while(!dq.empty() and points[dq.front()][0]<x2-k) dq.pop_front();
            //3 update ans
            if(!dq.empty()){
                int val=points[dq.front()][1]-points[dq.front()][0]+y2+x2;
                ans=max(ans,val);
            }
            //2 add elements - but first check
            while(!dq.empty() and points[dq.back()][1]-points[dq.back()][0] <= y2-x2) dq.pop_back();
            dq.push_back(i);
        }
        return ans;
    }
};