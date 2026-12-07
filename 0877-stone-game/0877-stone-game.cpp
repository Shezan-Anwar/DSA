class Solution {
public:
    int solve(vector<int>& piles,int left , int right,vector<vector<int>>& dp){
        if(left==right){
            return piles[left];
        }
        if (dp[left][right] != INT_MIN) {
            return dp[left][right];
        }
        int lpick = piles[left] - solve(piles, left + 1, right,dp);
        int rpick = piles[right] - solve(piles, left, right - 1,dp);
        return dp[left][right]=max(lpick, rpick);
    }
    bool stoneGame(vector<int>& piles) {
        // return true;
        // i could have just returned true , 
        // but,
        // with great power , comes great responsibilities - SpiderMan

        int n = piles.size();
        vector<vector<int>> dp(n, vector<int>(n, INT_MIN));
        // vector<int> dp = piles;

        // for (int len = 2; len <= n; ++len) {
        //     for (int i = 0; i <= n - len; ++i) {
        //         int j = i + len - 1;
        //         dp[i] = max(piles[i] - dp[i + 1], piles[j] - dp[i]);
        //     }
        // }

        // return dp[0] > 0;
        return solve(piles,0,n-1,dp)>0;
    }
};