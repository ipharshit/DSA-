class Solution {
public:
    vector<double> getCollisionTimes(vector<vector<int>>& cars) {
        stack<int>st;
        vector<double>ans(cars.size(),-1.00000);
        for(int i=cars.size()-1;i>=0;i--){
            int posI=cars[i][0];
            int speedI=cars[i][1];
            while(!st.empty()){
                int j=st.top();
                int posJ=cars[j][0];
                int speedJ=cars[j][1];
                if(speedI<=speedJ){
                    // car A cant reach car B,, but.....
                    // what if car B is already collided with another carr C and attains a slower speed than car A
                    // so we have to check
                    if(ans[j]==-1){
                        // car B didnt collide with any other car
                        // so A cant reach B
                        break;
                    }
                    else{
                        // car B collided with car C and attains the slow speed of car C
                        // check for car C
                        st.pop();
                    }
                }
                else{
                    // car A will collide with car B
                    // but brefore.../
                    // we have to check whether car B collided with another car C
                    // becuase if it did we have to take speed of car C
                    // otherwise out arrrivalTime will be wrong
                    double arrivalTime=((double)(posJ-posI))/(speedI-speedJ);
                    if(ans[j]==-1){
                        // B will never collide with B
                        ans[i]=arrivalTime;
                        break;
                    }
                    else if(arrivalTime<=ans[j]){
                        // A will collide B before B collide with C
                        ans[i]=arrivalTime;
                        break;
                    }
                    else if(arrivalTime>ans[j]){
                        // A will collide B but B is alreasdy colllided with C
                        st.pop();
                    }
                }
            }
            st.push(i);
        }
        return ans;
    }
};