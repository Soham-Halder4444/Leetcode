class Solution {
public:
    int solve(vector<vector<int>>&dp,vector<vector<int>>& triangle,int i,int j){
        if(i>triangle.size()-1){
            return 0;
        }
        if(j>triangle[i].size()-1){
            return INT_MAX;
        }
        if(dp[i][j]!=INT_MAX){
            return dp[i][j];
        }
        int mini=INT_MAX;
        mini=min(mini,min(solve(dp,triangle,i+1,j),solve(dp,triangle,i+1,j+1)));
        dp[i][j]=triangle[i][j]+mini;
        return dp[i][j];
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> dp(triangle.size());
        for(int i = 0; i < triangle.size(); i++){
            dp[i] = vector<int>(triangle[i].size(), INT_MAX);
        }
        int ans=INT_MAX;
        return solve(dp,triangle,0,0);
    }
};