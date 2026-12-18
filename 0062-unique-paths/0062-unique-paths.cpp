class Solution {
public:
    int solve(vector<vector<int>>&dp,int m,int n){
        if(m<0 || n<0){
            return 0;
        }
        if(m==0 && n==0){
            return 1;
        }
        if(dp[m][n]!= -1){
            return dp[m][n];
        }
        dp[m][n]=solve(dp,m,n-1)+solve(dp,m-1,n);
        return dp[m][n];
    }
    int uniquePaths(int m, int n) {
        if(m==1 && n==1){
            return 1;
        }
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(dp,m-1,n-2)+solve(dp,m-2,n-1);
    }
};