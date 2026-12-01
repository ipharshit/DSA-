class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        int arr[26]={0};
        int ans=0;
        unordered_map<char,int>mp;
        while(j<s.size()){
            /// hire
            mp[s[j]]++;
            while(mp[s[j]]>1){
                // fire
                mp[s[i]]--;
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};