class Solution {
public:
    // int solve(int i,int rem, vector<int>& nums,vector<vector<int>>& dp){
    //     int n = nums.size();
    //     if(i >= n){
    //         return (rem == 0) ? 0 : INT_MIN;
    //     }
    //     if(dp[i][rem]!=-1){
    //         return dp[i][rem];
    //     }
    //     int skip = solve(i + 1, rem, nums,dp);
    //     int nextRem = (rem + nums[i]) % 3;
    //     int take = nums[i] + solve(i + 1, nextRem, nums,dp);
    //     return dp[i][rem]=max(skip,take);
    // }
    int maxSumDivThree(vector<int>& nums) {
        int n = nums.size();
        
        // return solve(0,0,nums,dp);

        vector<vector<int>> dp(n + 1, vector<int>(3, INT_MIN));
        dp[n][0] = 0;

        for (int i = n - 1; i >= 0; --i) {
            int x = nums[i];
            for (int r = 0; r < 3; ++r) {
                int skip = dp[i + 1][r];
                int nextRem = (r + x) % 3;
                int take = x + dp[i + 1][nextRem];
                dp[i][r] = max(skip, take);
            }
        }

        return max(0, dp[0][0]);
    }
};