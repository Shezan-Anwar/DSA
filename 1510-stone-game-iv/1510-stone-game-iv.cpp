class Solution {
public:
    // 
    
    bool winnerSquareGame(int n) {
        vector<int> dp(n+1,0);
        // return solve(n,dp);
        for(int i = 1;i<=n;i++){
            for(int k = 1;k*k<=i;k++){
                if(!dp[i-(k*k)]){
                    dp[i]=1;
                    break;
                }
            }
        }
        return dp[n]==1;
    }
};