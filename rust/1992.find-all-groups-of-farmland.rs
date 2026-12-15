impl Solution {
    pub fn find_farmland(mut land: Vec<Vec<i32>>) -> Vec<Vec<i32>> {
        let m = land.len();
        let n = land.last().expect("empty grid").len();
        let mut res: Vec<Vec<i32>> = Vec::new();

        for i in (0..m) {
            for j in (0..n) {
                if land[i][j] == 0 {
                    continue;
                }

                // find row
                let mut di = i;
                while di < m && land[di][j] == 1 {
                    di += 1;
                }

                // find col
                let mut dj = j;
                while dj < n && land[i][dj] == 1 {
                    dj += 1;
                }

                // fill with 0
                for r in (i..di) {
                    for c in (j..dj) {
                        land[r][c] = 0;
                    }
                }

                res.push(vec![i as i32, j as i32, di as i32 - 1, dj as i32 - 1]);
            }
        }

        res
    }
}