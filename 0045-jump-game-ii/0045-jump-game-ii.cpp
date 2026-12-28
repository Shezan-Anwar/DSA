class Solution {
public:
    int solve(int i , vector<int>& nums,vector<int>& dp){
        int n = nums.size();
        if(i>=n-1) return 0;
        if(dp[i]!=-1) return dp[i];

        int step = 1e9;
        int maxJump = min(n - 1, i + nums[i]);
        for (int next = i + 1; next <= maxJump;next++) {
            step = min(step, 1 + solve(next, nums,dp));
        }
        return dp[i]=step;
    }
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,-1);
        return solve(0,nums,dp);
    }
};