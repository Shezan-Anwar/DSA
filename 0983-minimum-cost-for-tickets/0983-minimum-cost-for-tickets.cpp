class Solution {
public:
    int solve(int i, vector<int>& days, vector<int>& costs, vector<int>& dp) {
        if (i == days.size()) {
            return 0;
        }
        if (dp[i] != -1) {
            return dp[i];
        }

        // 1-day pass: covers calendar day days[i] only
        int oneDay = costs[0] + solve(i + 1, days, costs, dp);

        // 7-day pass: covers [days[i], days[i] + 6], so skip while days[j] < days[i] + 7
        int j = i;
        while (j < days.size() && days[j] < days[i] + 7) {
            j++;
        }
        int sevenDay = costs[1] + solve(j, days, costs, dp);

        // 30-day pass: covers [days[i], days[i] + 29], so skip while days[k] < days[i] + 30
        int k = i;
        while (k < days.size() && days[k] < days[i] + 30) {
            k++;
        }
        int thirtyDay = costs[2] + solve(k, days, costs, dp);

        return dp[i] = min({oneDay, sevenDay, thirtyDay});
    }

    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<int> dp(days.size(), -1);
        return solve(0, days, costs, dp);
    }
};