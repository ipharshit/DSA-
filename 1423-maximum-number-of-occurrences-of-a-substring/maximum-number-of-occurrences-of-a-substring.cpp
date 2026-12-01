class Solution {
public:
    int maxFreq(string s, int maxLetters, int minSize, int maxSize) {
        int i=0;
        int j=0;
        unordered_map<string,int>stringOccurences;
        unordered_map<char,int>charOccurences;
        int ans=0;
        string str="";
        while(j<s.size()){
            // hire
            str+=s[j];
            charOccurences[s[j]]++;
            int windowSize=j-i+1;
            while(charOccurences.size()>maxLetters or windowSize>minSize){
                // fire
                str.erase(0,1);
                charOccurences[s[i]]--;
                if(charOccurences[s[i]]==0) charOccurences.erase(s[i]);
                i++;
                windowSize--;
            }
            if(windowSize==minSize){
                stringOccurences[str]++;
                ans=max(ans,stringOccurences[str]);
            } 
            j++;
        }
        
        return ans;
    }
};