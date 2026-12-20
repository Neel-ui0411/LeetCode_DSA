
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> prevMin(n), nextMin(n);
        vector<int> prevMax(n), nextMax(n);

        stack<int> st;

        // Previous Smaller Element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            prevMin[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next Smaller Element or Equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            nextMin[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Previous Greater Element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            prevMax[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next Greater Element or Equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            nextMax[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long maxi = 0;
        long long mini = 0;

        for (int i = 0; i < n; i++) {
            long long left = i - prevMax[i];
            long long right = nextMax[i] - i;

            maxi += left * right * nums[i];

            left = i - prevMin[i];
            right = nextMin[i] - i;

            mini += left * right * nums[i];
        }

        return maxi - mini;
    }
};