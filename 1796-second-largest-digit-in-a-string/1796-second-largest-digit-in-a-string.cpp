class Solution {
public:
    int secondHighest(string s) {
        sort(s.begin(),s.end());
        int largest = -1;
        int secondLargest = -1;

        for (int i = s.length() - 1; i >= 0; i--) {

           if (isdigit(s[i])) {

            if (largest == -1) {
                largest = s[i] - '0';
            }
            else if (s[i] - '0' != largest) {
                secondLargest = s[i] - '0';
                break;
            }
            }
        }
        return secondLargest;
    }
};