class Solution {
public:
    int solve(vector<vector<int>>&matrix,vector<vector<int>>&dp,int i,int j){
        if(i>=matrix.size() || j>=matrix[0].size() || matrix[i][j]==0){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int b=solve(matrix,dp,i,j+1);
        int l=solve(matrix,dp,i+1,j);
        int d=solve(matrix,dp,i+1,j+1);
        int mini=1+min(l,min(b,d));
        dp[i][j]=mini;
        return dp[i][j];
    }
    int countSquares(vector<vector<int>>& matrix) {
        vector<vector<int>>dp(matrix.size(),vector<int>(matrix[0].size(),-1));
        int ans=0;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                ans+=solve(matrix,dp,i,j);
            }
        }
        return ans;
    }
};