class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);

        long long contribution = 0;
        long long ans = 0;

        for (int i = 0; i < s.length(); i++) {
            int c = s[i] - 'a';

            contribution += i - last[c];

            last[c] = i;

            ans += contribution;
        }

        return ans;
    }
};