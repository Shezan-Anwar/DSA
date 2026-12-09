class Solution {
public:
    // int solve(int i, int M ,bool isAlice ,vector<int>& piles,vector<int>& suffix,vector<vector<vector<int>>> &dp){
    //     int n = piles.size();
    //     if(i>=n){
    //         return 0;
    //     }
    //     int safeM = min(M, n);
    //     int maxX = 2 * M;
    //     if (i + maxX >= n) {
    //         return isAlice ? suffix[i] : 0;
    //     }
    //     if (dp[i][safeM][isAlice] != -1) {
    //         return dp[i][safeM][isAlice];
    //     }
    //     if(isAlice){
    //         int best = 0;
    //         for(int x = 1; x <= maxX;x++){
    //             int take = suffix[i]-suffix[i+x];
    //             int nextM = max(x,M);
    //             best = max(best,take + solve(i+x,nextM,false,piles,suffix,dp));
    //         }
    //         return dp[i][safeM][isAlice] = best;
    
    //     }else{
    //         int best = INT_MAX;
    //         for(int x = 1; x <= maxX;x++){
    //             int nextM = max(M,x);
    //             best = min(best, solve(i + x, nextM, true, piles, suffix,dp));
    //         }
    //          return dp[i][safeM][isAlice] = best;
    //     }
    // }
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();
        if(n == 1){
            return piles[0];
        }
        vector<int> suffix(n, 0);
        suffix[n - 1] = piles[n - 1];
        for (int i = n - 2; i >= 0; --i) {
            suffix[i] = suffix[i + 1] + piles[i];
        }
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(n + 1, vector<int>(2, -1)));
        // return solve(0, 1, true, piles, suffix,dp);
        for (int i = n - 1; i >= 0; --i) {
            for (int M = 1; M <= n; ++M) {
                int maxX = 2 * M;

                for (int isAlice = 0; isAlice <= 1; ++isAlice) {
                    // If current player can take all remaining piles from i to n - 1
                    if (i + maxX >= n) {
                        dp[i][M][isAlice] = isAlice ? suffix[i] : 0;
                        continue;
                    }

                    if (isAlice == 1) {
                        int best = 0;
                        for (int x = 1; x <= maxX; ++x) {
                            int take = suffix[i] - suffix[i + x];
                            int nextM = min(n, max(M, x));
                            best = max(best, take + dp[i + x][nextM][0]);
                        }
                        dp[i][M][1] = best;
                    } else {
                        // Bob minimizes Alice's total stones
                        int best = INT_MAX;
                        for (int x = 1; x <= maxX; ++x) {
                            int nextM = min(n, max(M, x));
                            best = min(best, dp[i + x][nextM][1]);
                        }
                        dp[i][M][0] = best;
                    }
                }
            }
        }

        return dp[0][1][1];
    }
};