
class Solution {
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        // Frequency of each factor
        vector<int> freq(n + 1, 0);

        for (auto &x : items) {
            freq[x[0]]++;
        }

        // Count all items divisible by each factor
        vector<int> cnt(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                cnt[i] += freq[j];
            }
        }

        // Sort item indices by price
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);

        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return items[a][1] < items[b][1];
        });

        long long minPrice = items[idx[0]][1];
        long long rem = budget;
        long long ans = 0;

        // Buy boosted copies (each gives 2 items)
        for (int id : idx) {
            long long price = items[id][1];

            if (price >= 2 * minPrice)
                break;

            // Exclude the item itself
            long long gain = cnt[items[id][0]] - 1;

            long long buy = min(gain, rem / price);

            ans += 2 * buy;
            rem -= buy * price;
        }

        // Buy ordinary copies at minimum price
        ans += rem / minPrice;

        return ans;
    }
};
