class Solution {
public:
    int mySqrt(int x) {
        if (x == 0) return 0;
        if (x == 1) return 1;

        int ans = 1;

        for (int i = 1; i <= x / 2; i++) {
            if (i <= x / i) {
                ans = i; // Valid integer whose square is <= x
            } else {
                break;   // i*i exceeded x, so ans holds the rounded-down result
            }
        }

        return ans;
    }
};