func nthUglyNumber(n int, a int, b int, c int) int {
	gcd := func(x, y int) int {
		for y != 0 {
			x, y = y, x%y
		}
		return x
	}

	lcm := func(x, y int) int {
		g := gcd(x, y)
		return (x / g) * y
	}

	ab := lcm(a, b)
	ac := lcm(a, c)
	bc := lcm(b, c)
	abc := lcm(ab, c)

	check := func(x int) int {
		return x/a + x/b + x/c - x/ab - x/ac - x/bc + x/abc
	}

	lo, hi := 1, int(2e9)
	var mid int
	for lo < hi {
		mid = (lo + hi) / 2

		if check(mid) < n {
			lo = mid + 1
		} else {
			hi = mid
		}
	}

	return lo
}