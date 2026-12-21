
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    map<tuple<int, int, int>, bool> dp;

    bool solve(int i, int j, int diff, string &s1, string &s2) {

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        auto key = make_tuple(i, j, diff);

        if (dp.count(key)) {
            return dp[key];
        }

        // Process digits in s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < s1.size() && k < i + 3; k++) {
                if (!isdigit(s1[k])) {
                    break;
                }

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return dp[key] = true;
                }
            }
        }

        // Process digits in s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && k < j + 3; k++) {
                if (!isdigit(s2[k])) {
                    break;
                }

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return dp[key] = true;
                }
            }
        }

        // Match letters
        if (diff == 0 && i < s1.size() && j < s2.size()) {
            if (isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
                if (solve(i + 1, j + 1, diff, s1, s2)) {
                    return dp[key] = true;
                }
            }
        }

        // Extra characters in s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return dp[key] = true;
            }
        }

        // Extra characters in s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(0, 0, 0, s1, s2);
    }
};
