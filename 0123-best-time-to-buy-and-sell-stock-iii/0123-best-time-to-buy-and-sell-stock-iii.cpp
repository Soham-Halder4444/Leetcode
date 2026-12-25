class Solution {
public:
    int solve(int index,int buy,int trans,vector<int>&prices,int &n,vector<vector<vector<int>>>&dp){
        if(index==n || trans==2){
            return 0;
        }
        if(dp[index][buy][trans]!=-1){
            return dp[index][buy][trans];
        }
        int profit=0;
        if(buy){
            int buykaro=-prices[index]+solve(index+1,0,trans,prices,n,dp);
            int ignore=0+solve(index+1,1,trans,prices,n,dp);
            profit=max(buykaro,ignore);
        }
        else{
            int seelkaro=prices[index]+solve(index+1,1,trans+1,prices,n,dp);
            int ignore=0+solve(index+1,0,trans,prices,n,dp);
            profit=max(seelkaro,ignore);
        }
        dp[index][buy][trans]=profit;
        return dp[index][buy][trans];
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(3,-1)));
        return solve(0,1,0,prices,n,dp);
    }
};