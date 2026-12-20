class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
          vector<int>ans;
          auto &nums=asteroids;
          stack<int>st;
          for(int i=0;i<nums.size();i++){
            bool destroyed=0;
            if(st.empty()) st.push(nums[i]);
            else if(nums[i]>0){
                st.push(nums[i]);
            }
            else{
                while(!st.empty() and st.top()>0){
                    if(abs(st.top())<abs(nums[i])) st.pop();
                    else if(abs(st.top())==abs(nums[i])){
                        destroyed=1;
                        st.pop();
                        break;
                    }
                    else break;
                }
                if(!destroyed and (st.empty() or st.top()<0)) st.push(nums[i]);
            }
          }
          while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
          }
          reverse(ans.begin(),ans.end());
          return ans;
    }
};