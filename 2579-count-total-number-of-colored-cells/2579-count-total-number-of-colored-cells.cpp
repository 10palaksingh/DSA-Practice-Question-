class Solution {
public:
    long long coloredCells(int n) {
        long long x = n;
        return 1+2 * x* (x-1);
    }
};