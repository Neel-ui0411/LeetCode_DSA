class Solution {
public:
    int flipLights(int n, int presses) {
        return min(1 << (n = min(3, n)), n * presses + 1);
    }
};