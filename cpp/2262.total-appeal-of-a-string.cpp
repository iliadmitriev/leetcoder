#include <array>
#include <string>

class Solution {
public:
    long long appealSum(string s) {
        const long long N = 26;
        const long long n = s.size();
        long long res = 0LL;
        array<long long, 26> last;
        last.fill(-1);

        for (long long i = 0; i < n; i++) {
            auto ch = s[i] - 'a';

            res += (i - last[ch]) * (n - i);
            last[ch] = i;
        }

        return res;
    }
};