class Solution {
public:
    int solve(int i ,vector<pair<int, int>>& counts, int m, int n,vector<vector<vector<int>>>& dp){
        int k = counts.size();
        if(i>=k) return 0;
        if (dp[i][m][n] != -1) return dp[i][m][n];

        int best = solve(i+1,counts,m,n,dp);
        auto [cm,cn]=counts[i];
        if(cm<=m && cn<=n){
            best = max(best,1+solve(i+1,counts,m-cm,n-cn,dp));
        }
        return dp[i][m][n]=best;

    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        int k = strs.size();
        vector<pair<int, int>> counts(k);
        vector<vector<vector<int>>> dp(k+1, vector<vector<int>>(m + 1, vector<int>(n + 1, 0)));
        // for (int i = 0; i < k; ++i) {
        //     int zeros = 0, ones = 0;
        //     for (char c : strs[i]) {
        //         if (c == '0') ++zeros;
        //         else ++ones;
        //     }
        //     counts[i] = {zeros, ones}; 
        // }
        // return solve(0,counts,m,n,dp);
        for (int i = k - 1; i >= 0; --i) {
            int cm = 0, cn = 0;
            for (char c : strs[i]) {
                if (c == '0') ++cm;
                else ++cn;
            }

            for (int z = 0; z <= m; ++z) {
                for (int o = 0; o <= n; ++o) {
                    // Skip strs[i]
                    int best = dp[i + 1][z][o];

                    // Take strs[i] if it fits
                    if (cm <= z && cn <= o) {
                        best = max(best, 1 + dp[i + 1][z - cm][o - cn]);
                    }

                    dp[i][z][o] = best;
                }
            }
        }

        return dp[0][m][n];
    }
};