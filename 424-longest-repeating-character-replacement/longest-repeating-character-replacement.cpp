class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0;
        int j=0;
        int ans=0;
        int arr[26]={0};
        while(j<s.size()){
            // hire
            arr[s[j]-'A']++;
            int maxFreq=0;
            int windowSize=j-i+1;
            for(int i=0;i<26;i++) maxFreq=max(maxFreq,arr[i]);
            while(windowSize-maxFreq>k){
                arr[s[i]-'A']--;
                i++;
                windowSize--;
                // for(int i=0;i<26;i++) maxFreq=max(maxFreq,arr[i]);
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};