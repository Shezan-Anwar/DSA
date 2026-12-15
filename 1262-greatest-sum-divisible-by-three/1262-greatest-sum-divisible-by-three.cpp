class Solution {
public:
    int solve(int i,int rem, vector<int>& nums,vector<vector<int>>& dp){
        int n = nums.size();
        if(i >= n){
            return (rem == 0) ? 0 : INT_MIN;
        }
        if(dp[i][rem]!=-1){
            return dp[i][rem];
        }
        int skip = solve(i + 1, rem, nums,dp);
        int nextRem = (rem + nums[i]) % 3;
        int take = nums[i] + solve(i + 1, nextRem, nums,dp);
        return dp[i][rem]=max(skip,take);
    }
    int maxSumDivThree(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(3,-1));
        return solve(0,0,nums,dp);
    }
};