class Solution {
public:
    bool solve(int i , vector<int>& nums,vector<int>& dp){
        int n = nums.size();
        if (i >= n - 1) return true;
        if(dp[i]!=-1) return dp[i];

        int maxJump = min(n - 1, i + nums[i]);
        for (int nxt = maxJump; nxt > i; --nxt) {
            if (solve(nxt, nums,dp)) return true;
        }
        return dp[i]=false;
    }
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,-1);
        return solve(0,nums,dp);
    }
};