#include <algorithm>
#include <string>
#include <vector>

using std::vector, std::string;

class Solution {
public:
    int minDeletion(string s, int k) {
        const int N = 26;
        k = std::max(0, N - k);
        vector<int> count(N, 0);
        int deletions = 0;

        for (char ch : s) {
            count[ch - 'a']++;
        }

        std::ranges::sort(count);

        for (int i = 0; i < k; i++) {
            deletions += count[i];
        }

        return deletions;
    }
};