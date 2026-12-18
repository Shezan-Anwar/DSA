class Solution {
public:
    int MOD = 1e9 + 7;

    int solve(int n, int remA, int consL, vector<vector<vector<int>>> &dp) {
        if (consL == 3) {
            return 0;
        }
        if (n == 0) {
            return 1;
        }
        if (dp[n][remA][consL] != -1) {
            return dp[n][remA][consL];
        }

        long long total = 0;
        if (remA > 0) {
            total += solve(n - 1, remA - 1, 0, dp);
        }
        total += solve(n - 1, remA, consL + 1, dp);
        total += solve(n - 1, remA, 0, dp);

        return dp[n][remA][consL] = total % MOD;
    }

    int checkRecord(int n) {
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(2, vector<int>(3, -1)));
        return solve(n, 1, 0, dp);
    }
};