class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int maxFruits=INT_MIN;
        int i=0;
        int j=0;
        unordered_map<int,int>mp;
        while(j<fruits.size()){
            // hire
            mp[fruits[j]]++;
            while(mp.size()>2){
                mp[fruits[i]]--;
                if(mp[fruits[i]]==0) mp.erase(fruits[i]);
                i++;
            }
            maxFruits=max(maxFruits,j-i+1);
            j++;
        }
        return maxFruits==INT_MIN?0:maxFruits;
    }
};