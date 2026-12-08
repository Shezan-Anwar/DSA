class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }

        long long leftSum = 0;
        long long minDiff = numeric_limits<long long>::max();
        int ans = 0;

        for (int i = 0; i < n; ++i) {
            leftSum += nums[i];
            int leftCount = i + 1;
            long long leftAvg = leftSum / leftCount;

            int rightCount = n - i - 1;
            long long rightAvg = 0;
            if (rightCount > 0) {
                long long rightSum = totalSum - leftSum;
                rightAvg = rightSum / rightCount;
            }

            long long diff = llabs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};