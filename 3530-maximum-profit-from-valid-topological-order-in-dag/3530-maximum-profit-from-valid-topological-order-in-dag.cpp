
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int N = 1 << n;
        int full = N - 1;

        vector<int> pre(n, 0);

        for (auto &e : edges)
            pre[e[1]] |= (1 << e[0]);

        vector<int> cnt(N, 0);
        vector<int> dp(N, -1);

        dp[0] = 0;

        for (int mask = 1; mask < N; mask++)
            cnt[mask] = cnt[mask >> 1] + (mask & 1);

        for (int mask = 0; mask < N; mask++) {

            int cur = dp[mask];
            if (cur < 0) continue;

            int pos = cnt[mask] + 1;
            int available = full ^ mask;

            while (available) {

                int bit = available & -available;
                available -= bit;

                int i = __builtin_ctz((unsigned)bit);

                if ((pre[i] & mask) == pre[i]) {

                    int next = mask | bit;
                    int val = cur + score[i] * pos;

                    if (val > dp[next])
                        dp[next] = val;
                }
            }
        }

        return dp[full];
    }
};
