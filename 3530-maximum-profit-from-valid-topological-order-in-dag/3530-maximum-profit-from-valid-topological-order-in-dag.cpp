
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int N = 1 << n;

        vector<int> pre(n, 0);

        for (auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<int> dp(N, -1);
        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == -1) continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            int available = (N - 1) ^ mask;

            while (available) {

                int bit = available & -available;
                int i = __builtin_ctz((unsigned)bit);

                if ((pre[i] & mask) == pre[i]) {

                    int next = mask | bit;

                    int val = dp[mask] + score[i] * pos;

                    if (val > dp[next])
                        dp[next] = val;
                }

                available ^= bit;
            }
        }

        return dp[N - 1];
    }
};
