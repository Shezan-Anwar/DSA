class Solution {
    int getSum(int l, int r, const vector<int>& prefix) {
        return prefix[r + 1] - prefix[l];
    }

    int solve(int i, int j, vector<vector<int>>& dp, const vector<int>& prefix) {
        if (i >= j) return 0;
        if (dp[i][j] != -1) return dp[i][j];

        int maxScore = 0;

        for (int k = i; k < j; ++k) {
            int leftSum = getSum(i, k, prefix);
            int rightSum = getSum(k + 1, j, prefix);

            if (leftSum < rightSum) {
                maxScore = max(maxScore, leftSum + solve(i, k, dp, prefix));
            } else if (rightSum < leftSum) {
                maxScore = max(maxScore, rightSum + solve(k + 1, j, dp, prefix));
            } else {
                maxScore = max(
                    maxScore,
                    leftSum + max(solve(i, k, dp, prefix), solve(k + 1, j, dp, prefix))
                );
            }
        }

        return dp[i][j] = maxScore;
    }

public:
    int stoneGameV(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));
        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            prefix[i + 1] = prefix[i] + stoneValue[i];
        }

        return solve(0, n - 1, dp, prefix);
    }
};