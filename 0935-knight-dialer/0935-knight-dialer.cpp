class Solution {
public:
static const int MOD = 1e9 + 7;

vector<vector<int>> JUMPS = {
    {4, 6},     // 0
    {6, 8},     // 1
    {7, 9},     // 2
    {4, 8},     // 3
    {0, 3, 9},  // 4
    {},         // 5
    {0, 1, 7},  // 6
    {2, 6},     // 7
    {1, 3},     // 8
    {2, 4}      // 9
};

int ways(int digit, int jumpsLeft, vector<vector<int>>& memo) {
    if (jumpsLeft == 0) {
        return 1;
    }
    if (memo[digit][jumpsLeft] != -1) {
        return memo[digit][jumpsLeft];
    }

    long long total = 0;
    for (int nxt : JUMPS[digit]) {
        total = (total + ways(nxt, jumpsLeft - 1, memo)) % MOD;
    }
    return memo[digit][jumpsLeft] = static_cast<int>(total);
}

int knightDialer(int n) {
    // 10 digits x n possible jumpsLeft values (0 to n - 1)
    vector<vector<int>> memo(10, vector<int>(n, -1));

    long long ans = 0;
    for (int startDigit = 0; startDigit <= 9; ++startDigit) {
        ans = (ans + ways(startDigit, n - 1, memo)) % MOD;
    }
    return static_cast<int>(ans);
    }
};