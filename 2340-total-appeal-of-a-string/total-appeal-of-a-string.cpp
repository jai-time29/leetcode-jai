class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);

        long long ans = 1LL * n * (n + 1) * (n + 2) / 6;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            if (last[ch] != -1) {
                ans -= 1LL * (last[ch] + 1) * (n - i);
            }

            last[ch] = i;
        }

        return ans;
    }
};