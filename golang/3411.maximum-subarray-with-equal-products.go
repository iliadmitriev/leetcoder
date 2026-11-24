func maxLength(nums []int) int {
	n := len(nums)
	sub := 2  // max subarray len
	prod := 1 // current production accumulator

	gcd := func(a, b int) int {
		for b > 0 {
			a, b = b, a%b
		}

		return a
	}

	for i, j := 0, 0; j < n; j++ {
		for i < j && gcd(prod, nums[j]) > 1 {
			prod /= nums[i]
			i++
		}

		prod *= nums[j]
		sub = max(sub, j-i+1)
	}

	return sub
}