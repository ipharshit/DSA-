class Solution {
public:
bool mycmp(const auto &a,const auto &b){
    if(a[0]!=b[0]) return a[0]>b[0];
    else return a[1]>b[1];
}
    int numberOfWeakCharacters(vector<vector<int>>& properties) {
        sort(properties.begin(),properties.end(),[&](const auto &a,const auto &b){
            return mycmp(a,b);
        });
        int weak=0;
        int globalMaxDefense=INT_MIN;
        for(int i=0;i<properties.size();i++){
            int currentAttack=properties[i][0];
            int groupMaxDefense=INT_MIN;
            while(i<properties.size() and properties[i][0]==currentAttack){
                if(properties[i][1]<globalMaxDefense){
                    // this is a weak characetr
                    weak++;
                }
                groupMaxDefense=max(groupMaxDefense,properties[i][1]);
                i++;
            }
            if(groupMaxDefense>globalMaxDefense) globalMaxDefense=groupMaxDefense;
            i--;
        }
        return weak;
    }
};