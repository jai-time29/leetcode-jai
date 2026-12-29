class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N = 1 << n;

        vector<int> prereq(n, 0);

        for (auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        vector<long long> dp(N, LLONG_MIN);
        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {
            if (dp[mask] == LLONG_MIN) continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v)) continue;

                if ((prereq[v] & mask) == prereq[v]) {
                    int newMask = mask | (1 << v);

                    dp[newMask] = max(
                        dp[newMask],
                        dp[mask] + 1LL * score[v] * pos
                    );
                }
            }
        }

        return dp[N - 1];
    }
};