use std::cmp;

impl Solution {
    pub fn count_pyramids(grid: Vec<Vec<i32>>) -> i32 {
        let m = grid.len();
        let n = grid.last().expect("grid is empty").len();
        let mut ans = 0;

        let mut f = vec![vec![0; n]; m];

        for i in (0..m).rev() {
            for j in (0..n) {
                if grid[i][j] == 0 {
                    f[i][j] = -1;
                } else if i == m - 1 || j == 0 || j == n - 1 {
                    f[i][j] = 0;
                } else {
                    f[i][j] = cmp::min(cmp::min(f[i + 1][j - 1], f[i + 1][j + 1]), f[i + 1][j]) + 1;
                    ans += f[i][j];
                }
            }
        }

        for i in (0..m) {
            for j in (0..n) {
                if grid[i][j] == 0 {
                    f[i][j] = -1;
                } else if i == 0 || j == 0 || j == n - 1 {
                    f[i][j] = 0;
                } else {
                    f[i][j] = cmp::min(cmp::min(f[i - 1][j - 1], f[i - 1][j + 1]), f[i - 1][j]) + 1;
                    ans += f[i][j];
                }
            }
        }

        ans
    }
}
