class Solution {
public:
    int solve(vector<vector<int>>&dp,vector<vector<int>>&obstacleGrid,int m,int n){
        if(m<0 || n<0 || obstacleGrid[m][n]==1){
            return 0;
        }
        if(m==0 && n==0){
            return 1;
        }
        if(dp[m][n]!= -1){
            return dp[m][n];
        }
        dp[m][n]=solve(dp,obstacleGrid,m,n-1)+solve(dp,obstacleGrid,m-1,n);
        return dp[m][n];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        if(obstacleGrid[m-1][n-1]==1){
            return 0;
        }
        if(m==1 && n==1){
            return 1;
        }
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(dp,obstacleGrid,m-1,n-2)+solve(dp,obstacleGrid,m-2,n-1);
    }
};