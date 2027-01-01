class Solution {
public:
int calculateFor1DArray(vector<int>&allOnes){
    int consecutiveOnes=0;
    int ans=0;
    for(int i=0;i<allOnes.size();i++){
        if(allOnes[i]==0) consecutiveOnes=0;
        else consecutiveOnes++;
        ans+=consecutiveOnes;
    }
    return ans;
}

    int numSubmat(vector<vector<int>>& mat) {
        int ans=0;
        int rows=mat.size();
        int cols=mat[0].size();
        for(int startingRow=0;startingRow<rows;startingRow++){
            vector<int>allOnes(cols,1);
            for(int endingRow=startingRow;endingRow<rows;endingRow++){
                for(int col=0;col<cols;col++){
                    allOnes[col]=mat[endingRow][col]&allOnes[col];
                }
                ans+=calculateFor1DArray(allOnes);
            }
        }
        return ans;
    }
};