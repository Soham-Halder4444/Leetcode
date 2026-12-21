class Solution {
public:
    int solve(vector<vector<int>>&grid,vector<vector<vector<int>>>&dp,int i,int j1,int j2){
        if(i>=grid.size() || j1<0 || j1>=grid[0].size() || j2<0 || j2>=grid[0].size() || j1==j2){
            return 0;
        }
        if(dp[i][j1][j2]!=-1){
            return dp[i][j1][j2];
        }
        int s1=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1-1,j2-1);
        int s2=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1-1,j2);
        int s3=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1-1,j2+1);
        int s4=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1,j2-1);
        int s5=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1,j2);
        int s6=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1,j2+1);
        int s7=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1+1,j2-1);
        int s8=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1+1,j2);
        int s9=grid[i][j1]+grid[i][j2]+solve(grid,dp,i+1,j1+1,j2+1);
        int ans=max(s1,max(s2,max(s3,max(s4,max(s5,max(s6,max(s7,max(s8,s9))))))));
        dp[i][j1][j2]=ans;
        return dp[i][j1][j2];
    }
    int cherryPickup(vector<vector<int>>& grid) {
        vector<vector<vector<int>>>dp(grid.size(),vector<vector<int>>(grid[0].size(),vector<int>(grid[0].size(),-1)));
        return solve(grid,dp,0,0,grid[0].size()-1);
    }
};