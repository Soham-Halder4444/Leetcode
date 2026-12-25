class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) { 
        vector<vector<int>>dp(prices.size()+1,vector<int>(2,0));
        for(int i=prices.size()-1;i>=0;i--){
            for(int j=1;j>=0;j--){
                int profit;
                if(j==0){
                    int buykaro=-prices[i]+dp[i+1][1]-fee;
                    int ignore=0+dp[i+1][0];
                    profit=max(buykaro,ignore);
                }
                else{
                    int sellkaro=prices[i]+dp[i+1][0];
                    int ignore=0+dp[i+1][1];
                    profit=max(sellkaro,ignore);
                }
                dp[i][j]=profit;
            }
        } 
        return dp[0][0]; 
    }
};