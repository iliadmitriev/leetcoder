func minLights(lights []int) int {
	res := 0
	cur := 0
	n := len(lights)
	diff := make([]int, n+1)

	for i, v := range lights {
		if v != 0 {
			diff[max(0, i-v)]++
			diff[min(n, i+v+1)]--
		}
	}
	diff[n]++

	for i, d := range diff {
		cur += d
		if cur == 0 {
			cur++
			res++
			diff[min(n, i+3)]--
		}
	}

	return res
}