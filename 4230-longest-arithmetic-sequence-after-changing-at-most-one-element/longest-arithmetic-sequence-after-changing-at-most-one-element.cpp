
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 2), R(n, 2);

        // Longest arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                L[i] = L[i - 1] + 1;
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1])
                R[i] = R[i + 1] + 1;
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            int left = (i > 0) ? L[i - 1] : 1;
            int right = (i < n - 1) ? R[i + 1] : 1;

            ans = max(ans, left + 1);
            ans = max(ans, right + 1);

            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    int d = diff / 2;

                    int l = 1, r = 1;

                    if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                        l = L[i - 1];

                    if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                        r = R[i + 1];

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return min(ans, n);
    }
};
