class Solution {
public:
    bool canMakeSubsequence(string s, string t) {   // rename to match LeetCode's signature if needed
        int n = s.size(), m = t.size();
        if (n > m) return false;

        const int BAD_PRE = INT_MAX / 2;   // prefix can't be matched
        const int BAD_SUF = INT_MIN / 2;   // suffix can't be matched

        // pre[i] = index in t where s[i-1] is matched when s[0..i-1] is matched greedily (earliest)
        vector<int> pre(n + 1);
        pre[0] = -1;
        int j = 0;
        for (int i = 0; i < n; i++) {
            if (pre[i] == BAD_PRE) { pre[i + 1] = BAD_PRE; continue; }
            while (j < m && t[j] != s[i]) j++;
            if (j == m) pre[i + 1] = BAD_PRE;
            else pre[i + 1] = j++;
        }

        // suf[i] = index in t where s[i] is matched when s[i..n-1] is matched greedily from the right (latest)
        vector<int> suf(n + 1);
        suf[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            if (suf[i + 1] == BAD_SUF) { suf[i] = BAD_SUF; continue; }
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) suf[i] = BAD_SUF;
            else suf[i] = j--;
        }

        // replace s[i]: s[0..i-1] ends at pre[i], s[i+1..] starts at suf[i+1],
        // and at least one free position of t must lie between them for the new character
        for (int i = 0; i < n; i++) {
            if (suf[i + 1] - pre[i] >= 2) return true;
        }
        return false;
    }
};
