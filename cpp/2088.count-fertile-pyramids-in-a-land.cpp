#include <vector>

using std::vector;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        const int m = grid.size(), n = grid.front().size();
        vector<vector<int>> f(m, vector<int>(n, 0));
        int ans = 0;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    f[i][j] = -1;
                } else if (i == m - 1 || j == 0 || j == n - 1) {
                    f[i][j] = 0;
                } else {
                    f[i][j] =
                        std::min(std::min(f[i + 1][j - 1], f[i + 1][j + 1]),
                                 f[i + 1][j]) +
                        1;
                    ans += f[i][j];
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    f[i][j] = -1;
                } else if (i == 0 || j == 0 || j == n - 1) {
                    f[i][j] = 0;
                } else {
                    f[i][j] =
                        std::min(std::min(f[i - 1][j - 1], f[i - 1][j + 1]),
                                 f[i - 1][j]) +
                        1;
                    ans += f[i][j];
                }
            }
        }

        return ans;
    }
};