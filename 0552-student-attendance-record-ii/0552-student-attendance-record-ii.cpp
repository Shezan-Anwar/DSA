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
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(2, vector<int>(3, 0)));
        // return solve(n, 1, 0, dp);
        dp[0][0][0] = 1;

        for (int i = 1; i <= n; ++i) {
            for (int a = 0; a < 2; ++a) {
                for (int l = 0; l < 3; ++l) {
                    long long val = dp[i - 1][a][l];
                    if (val == 0) continue;

                    dp[i][a][0] = (dp[i][a][0] + val) % MOD;

                    if (a == 0) {
                        dp[i][1][0] = (dp[i][1][0] + val) % MOD;
                    }

                    if (l < 2) {
                        dp[i][a][l + 1] = (dp[i][a][l + 1] + val) % MOD;
                    }
                }
            }
        }

        long long ans = 0;
        for (int a = 0; a < 2; ++a) {
            for (int l = 0; l < 3; ++l) {
                ans = (ans + dp[n][a][l]) % MOD;
            }
        }
        return ans;
    }
};