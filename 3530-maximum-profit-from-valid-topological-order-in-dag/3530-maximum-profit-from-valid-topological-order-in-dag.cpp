
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int N = 1 << n;

        vector<int> pre(n, 0);

        for (auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<long long> dp(N, 0);

        for (int mask = 1; mask < N; mask++) {

            dp[mask] = -1;

            int pos = __builtin_popcount(mask);

            int bits = mask;

            while (bits) {
                int bit = bits & -bits;
                int i = __builtin_ctz(bit);

                int prev = mask ^ bit;

                if (dp[prev] != -1 &&
                    (pre[i] & prev) == pre[i]) {

                    dp[mask] = max(dp[mask],
                        dp[prev] + 1LL * score[i] * pos);
                }

                bits -= bit;
            }
        }

        return dp[N - 1];
    }
};
