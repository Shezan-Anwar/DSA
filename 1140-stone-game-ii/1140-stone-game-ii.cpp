class Solution {
public:
    int solve(int i, int M ,bool isAlice ,vector<int>& piles,vector<int>& suffix,vector<vector<vector<int>>> &dp){
        int n = piles.size();
        if(i>=n){
            return 0;
        }
        int safeM = min(M, n);
        int maxX = 2 * M;
        if (i + maxX >= n) {
            return isAlice ? suffix[i] : 0;
        }
        if (dp[i][safeM][isAlice] != -1) {
            return dp[i][safeM][isAlice];
        }
        if(isAlice){
            int best = 0;
            for(int x = 1; x <= maxX;x++){
                int take = suffix[i]-suffix[i+x];
                int nextM = max(x,M);
                best = max(best,take + solve(i+x,nextM,false,piles,suffix,dp));
            }
            return dp[i][safeM][isAlice] = best;
    
        }else{
            int best = INT_MAX;
            for(int x = 1; x <= maxX;x++){
                int nextM = max(M,x);
                best = min(best, solve(i + x, nextM, true, piles, suffix,dp));
            }
             return dp[i][safeM][isAlice] = best;
        }
    }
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
        return solve(0, 1, true, piles, suffix,dp);
    }
};