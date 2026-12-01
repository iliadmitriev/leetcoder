#include <numeric>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        const long ab = std::lcm(1L * a, 1L * b);
        const long ac = std::lcm(1L * a, 1L * c);
        const long bc = std::lcm(1L * b, 1L * c);
        const long abc = std::lcm(1L * ab, 1L * c);

        const auto count = [a, b, c, ab, ac, bc, abc](long x) -> long {
            return (x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc);
        };

        long lo = 1, hi = int(2e9);
        long mid;
        while (lo < hi) {
            mid = (lo + hi) / 2;
            cout << mid << endl;

            if (count(mid) < n) {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }

        return lo;
    }
};