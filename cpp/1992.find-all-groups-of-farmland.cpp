
#include <queue>
#include <vector>

using namespace std;

class Solution {
private:
    typedef vector<vector<int>> Matrix;
    typedef pair<int, int> Point;

    Point findBoundary(Matrix& land, const int m, const int n, int r, int c) {
        if (r >= m || c >= n || land[r][c] == 0) {
            return {-1, -1};
        }

        land[r][c] = 0;

        auto [r1, c1] = findBoundary(land, m, n, r + 1, c);
        auto [r2, c2] = findBoundary(land, m, n, r, c + 1);

        return {std::max(r, std::max(r1, r2)), std::max(c, std::max(c1, c2))};
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        const int m = land.size(), n = land[0].size();

        Matrix res;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (land[i][j] == 0) {
                    continue;
                }

                auto [ni, nj] = findBoundary(land, m, n, i, j);
                res.push_back({i, j, ni, nj});
            }
        }

        return res;
    }
};