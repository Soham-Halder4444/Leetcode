class Solution {
public:
    int solve(int k, vector<int>& prices){
        vector<vector<int>>dp(prices.size()+1,vector<int>(2*k+1,0));
        for(int i=prices.size()-1;i>=0;i--){
            for(int j=2*k-1;j>=0;j--){
                int profit;
                if(j%2==0){
                    int buykaro=-prices[i]+dp[i+1][j+1];
                    int ignore=0+dp[i+1][j];
                    profit=max(buykaro,ignore);
                }
                else{
                    int seelkaro=prices[i]+dp[i+1][j+1];
                    int ignore=0+dp[i+1][j];
                    profit=max(seelkaro,ignore);
                }
                dp[i][j]=profit;
            }
        }
        return dp[0][0];
    }
    int maxProfit(int k, vector<int>& prices) {
        return solve(k,prices);
    }
};