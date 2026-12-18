class Solution {
public:
    int solve(vector<vector<int>>&dp,vector<vector<int>>& matrix,int i,int j){
        if(j<0||j>matrix[0].size()-1){
            return INT_MAX;
        }
        if(i>matrix.size()-1){
            return 0;
        }
        if(dp[i][j]!=INT_MAX){
            return dp[i][j];
        }
        int mini=INT_MAX;
        mini=min(mini,min(solve(dp,matrix,i+1,j-1),min(solve(dp,matrix,i+1,j),solve(dp,matrix,i+1,j+1))));
        dp[i][j]=matrix[i][j]+mini;
        return dp[i][j];
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        vector<vector<int>>dp(matrix.size(),vector<int>(matrix[0].size(),INT_MAX));
        int ans=INT_MAX;
        for(int i=0;i<matrix[0].size();i++){
            ans=min(ans,solve(dp,matrix,0,i));
        }
        return ans;
    }
};