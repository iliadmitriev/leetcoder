package main


func findFarmlandBound(land [][]int, m, n, r, c int) (int, int) {
    if r >= m || c >= n || land[r][c] == 0 {
        return -1, -1
    }

    land[r][c] = 0

    r1, c1 := findFarmlandBound(land, m, n, r + 1, c)
    r2, c2 := findFarmlandBound(land, m, n, r, c + 1)        

	return max(r, max(r1, r2)), max(c, max(c1, c2))
}

func findFarmland(land [][]int) [][]int {
	m, n := len(land), len(land[0])
	res := [][]int{}

	for y := 0; y < m; y++ {
		for x := 0; x < n; x++ {
			if land[y][x] == 0 {
				continue
			}

			ny, nx := findFarmlandBound(land, m, n, y, x)
			res = append(res, []int{y, x, ny, nx})
		}
	}

	return res
}
