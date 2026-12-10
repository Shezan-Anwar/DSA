class Solution {
public:
    // int solve(int i , vector<int>& stoneValue,vector<int>& dp){
    //     int n = stoneValue.size();
    //     if (i >= n) {
    //         return 0;
    //     }
    //     if (dp[i] != INT_MIN) {
    //         return dp[i];
    //     }
    //     int one = stoneValue[i] - solve(i + 1, stoneValue, dp);
    //     int two = INT_MIN;
    //     if (i + 1 < n) {
    //         two = stoneValue[i] + stoneValue[i + 1] - solve(i + 2, stoneValue, dp);
    //     }
    //     int three = INT_MIN;
    //     if (i + 2 < n) {
    //         three = stoneValue[i] + stoneValue[i + 1] + stoneValue[i + 2] - solve(i + 3, stoneValue, dp);
    //     }

    //     return dp[i] = max({one, two, three});
    // }
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int> dp(n+1, INT_MIN);
        // int diff = solve(0, stoneValue, dp);
        
        // if (diff > 0) return "Alice";
        // if (diff < 0) return "Bob";
        // return "Tie";
        dp[n] = 0;

        for (int i = n - 1; i >= 0; --i) {
            // Option 1: Take 1 stone
            int one = stoneValue[i] - dp[i + 1];

            // Option 2: Take 2 stones
            int two = INT_MIN;
            if (i + 1 < n) {
                two = stoneValue[i] + stoneValue[i + 1] - dp[i + 2];
            }

            // Option 3: Take 3 stones
            int three = INT_MIN;
            if (i + 2 < n) {
                three = stoneValue[i] + stoneValue[i + 1] + stoneValue[i + 2] - dp[i + 3];
            }

            dp[i] = max({one, two, three});
        }

        if (dp[0] > 0) return "Alice";
        if (dp[0] < 0) return "Bob";
        return "Tie";
    }
};