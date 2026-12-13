#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(queries.size());
        vector<int> ans(m, -1);

        if (n < 2) {
            return ans;
        }

        // Build prefix and suffix bitmasks of distinct characters in O(n)
        vector<int> prefMask(n, 0);
        int mask = 0;
        for (int t = 0; t < n; ++t) {
            mask |= (1 << (s[t] - 'a'));
            prefMask[t] = mask;
        }

        vector<int> suffMask(n, 0);
        mask = 0;
        for (int t = n - 1; t >= 0; --t) {
            mask |= (1 << (s[t] - 'a'));
            suffMask[t] = mask;
        }

        vector<vector<int>> dp(26, vector<int>(26, -2)); // -2 means uncomputed

        for (int q = 0; q < m; ++q) {
            int i = queries[q][0] - 'a';
            int j = queries[q][1] - 'a';

            if (dp[i][j] == -2) {
                int rangeMask = 0;
                for (int c = i; c <= j; ++c) {
                    rangeMask |= (1 << c);
                }

                int found = -1;
                for (int t = 0; t < n - 1; ++t) {
                    int leftCnt = __builtin_popcount(prefMask[t] & rangeMask);
                    int rightCnt = __builtin_popcount(suffMask[t + 1] & rangeMask);
                    if (leftCnt == rightCnt) {
                        found = t;
                        break;
                    }
                }
                dp[i][j] = found;
            }

            ans[q] = dp[i][j];
        }

        return ans;
    }
};