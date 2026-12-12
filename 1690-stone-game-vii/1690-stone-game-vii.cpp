class Solution {
public:
vector<vector<int>> memo;
    int dfs(const vector<int>& stones, int i, int j, int currSum) {
        if (i >= j) return 0;
        if (memo[i][j] != -1) return memo[i][j];

        int remLeft = currSum - stones[i];
        int takeLeft = remLeft - dfs(stones, i + 1, j, remLeft);

        int remRight = currSum - stones[j];
        int takeRight = remRight - dfs(stones, i, j - 1, remRight);

        return memo[i][j] = max(takeLeft, takeRight);
    }
    int stoneGameVII(vector<int>& stones) {
        int n = static_cast<int>(stones.size());
        int totalSum = accumulate(stones.begin(), stones.end(), 0);
        memo.assign(n, vector<int>(n, -1));
        return dfs(stones, 0, n - 1, totalSum);
    }
};