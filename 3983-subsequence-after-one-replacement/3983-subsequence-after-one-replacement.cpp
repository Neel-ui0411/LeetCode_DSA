class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> prefix(n + 1, -1);
        vector<int> suffix(n + 1, m);

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            prefix[i + 1] = j;
            j++;
        }

        if (prefix[n] != -1) return true;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            suffix[i] = j;
            j--;
        }

        for (int i = 0; i < n; i++) {
            int left = (i == 0) ? -1 : prefix[i];
            int right = (i == n - 1) ? m : suffix[i + 1];

            bool leftOK = (i == 0 || prefix[i] != -1);
            bool rightOK = (i == n - 1 || suffix[i + 1] != m);

            if (leftOK && rightOK && left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};