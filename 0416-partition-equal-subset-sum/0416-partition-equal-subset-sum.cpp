class Solution {
public:
    bool solve(vector<int>&nums,int i,int sum,int total,vector<vector<int>>&dp){
        if(sum==total){
            return true;
        }
        if(i>=nums.size() || sum>total){
            return false;
        }
        if(dp[i][sum]!=-1){
            return dp[i][sum];
        }
        bool include=solve(nums,i+1,sum+nums[i],total,dp);
        bool exclude=solve(nums,i+1,sum,total,dp);
        dp[i][sum]= include | exclude;
        return dp[i][sum];
    }
    bool canPartition(vector<int>& nums) {
        int total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        if(total%2==1){
            return false;
        }
        else{
            vector<vector<int>>dp(nums.size(),vector<int>(total/2,-1));
            return solve(nums,0,0,total/2,dp);
        }
    }
};