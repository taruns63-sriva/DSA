
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0;

        for (int num : nums) {
            totalSum += num;
        }
        long long prefixSum = 0;
        long long minDiff = LLONG_MAX;
        int result = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            prefixSum += nums[i];

            long long leftAvg = prefixSum / (i + 1);

            long long rightSum = totalSum - prefixSum;
            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }
            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                result = i;
            }
        }
        return result;
    }
};