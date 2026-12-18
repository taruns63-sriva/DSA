class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int size = nums.size();
        vector<long long> dp(size, 0);

        nums[0] += k;
        for(int i=1; i<size; i++) nums[i] += nums[i-1];

        for(int i=size-2; i>=0; i--) {
            cost[i] += cost[i+1];
        }
        for(int i=size-1; i>=0; i--) {
            long long sum = nums[i];
            long long ans = (1LL*nums[size-1] * cost[i]);

            for(int j=i+1; j<size; j++) {

                long long right = cost[j];

                long long left = cost[i] - right;

                sum = nums[j-1];

                ans = min(ans, sum*left + dp[j] + k*right);

            }
            dp[i] = ans;
        }
        return dp[0];
    }
};