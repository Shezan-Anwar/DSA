class Solution {
public:

    int stoneGameVI(vector<int>& aliceValues, vector<int>& bobValues) {
        int n = aliceValues.size();
        vector<pair<int, int>> stones;
        for (int i = 0; i < n; ++i) {
            stones.push_back({aliceValues[i] + bobValues[i], i});
        }
        sort(stones.begin(), stones.end(), [](const auto& a, const auto& b) {
            return a.first > b.first;
        });
        int aliceScore = 0;
        int bobScore = 0;

        for (int idx = 0; idx < n; ++idx) {
            int stoneIdx = stones[idx].second;
            if (idx % 2 == 0) {
                aliceScore += aliceValues[stoneIdx];
            } else {
                bobScore += bobValues[stoneIdx];
            }
        }

        if (aliceScore > bobScore) return 1;
        if (aliceScore < bobScore) return -1;
        return 0;
    }
};