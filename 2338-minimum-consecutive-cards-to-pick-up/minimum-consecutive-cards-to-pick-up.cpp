class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int,int>mp;
        int i=0;
        int j=0;
        int samePairs=0;
        int ans=INT_MAX;
        while(j<cards.size()){
            // hire
            samePairs+=mp[cards[j]];
            mp[cards[j]]++;
            while(samePairs>=1){
                mp[cards[i]]--;
                samePairs-=mp[cards[i]];
                ans=min(ans,j-i+1);
                i++;
            }
            j++;
        }
        return ans==INT_MAX?-1:ans;
    }
};