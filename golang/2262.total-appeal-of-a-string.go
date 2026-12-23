func appealSum(s string) int64 {
	N := 26
	n := len(s)
	res := 0
	last := make([]int, N)
	for i := range N {
		last[i] = -1
	}

	for i := range n {
		ch := s[i] - 'a'

		res += (i - last[ch]) * (n - i)
		last[ch] = i
	}

	return int64(res)
}