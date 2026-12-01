class Solution {
public:
bool isAns(vector<int>&have,vector<int>&need){
    for(int i=0;i<52;i++){
        if(need[i]>have[i])  return false;
    }
    return true;
}
    string minWindow(string s, string t) {
        if(s==t) return s;
        string ans="";
        int need=0;
        if(s.size()<t.size()) return ans;
        vector<int>freqS(52);
        vector<int>freqT(52);
        for(int i=0;i<t.size();i++){
            if(t[i]>='A' and t[i]<='Z') freqT[t[i]-'A']++;
            else freqT[t[i]-'a'+26]++;
            need++;
        }
        int i=0;
        int j=0;
        int bestStart=0;
        int minWindowSize=INT_MAX;
        int have=0;
        while(j<s.size()){
            char ch=s[j];
            int index;
            if(ch>='A' and ch<='Z') index=ch-'A';
            else index=ch-'a'+26;
            // hire
            freqS[index]++;
            int windowSize=j-i+1;
            while(isAns(freqS,freqT)){
                if(windowSize<minWindowSize){
                    minWindowSize=windowSize;
                    bestStart=i;
                } 
                char ch2=s[i];
                int index2;
                if(ch2>='A' and ch2<='Z') index2=ch2-'A';
                else index2=ch2-'a'+26;
                if(freqS[index2]>0) freqS[index2]--;
                i++;
                windowSize--;
            }
            j++;
        }
        return minWindowSize==INT_MAX?"":s.substr(bestStart,minWindowSize);
    }
};