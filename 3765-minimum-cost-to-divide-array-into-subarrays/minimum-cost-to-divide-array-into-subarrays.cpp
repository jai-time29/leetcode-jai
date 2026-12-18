class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        // dp[i] = min cost to split the suffix starting at i
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j <= n; j++) {
                // subarray is [i, j)
                long long cur = P[j] * (C[j] - C[i])   // prefix sum of nums times cost of this subarray
                              + (long long)k * (C[n] - C[i]) // k part for this and all later subarrays
                              + dp[j];
                dp[i] = min(dp[i], cur);
            }
        }
        return dp[0];
    }
};