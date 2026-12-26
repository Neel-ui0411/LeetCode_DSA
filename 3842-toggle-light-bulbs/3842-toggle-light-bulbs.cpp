class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101, 0);

        for (int i = 0; i < bulbs.size(); i++) {
            ans[bulbs[i]] = 1 - ans[bulbs[i]];
        }

        vector<int> result;

        for (int i = 1; i <= 100; i++) {
            if (ans[i] == 1) {
                result.push_back(i);
            }
        }

        return result;
    }
};