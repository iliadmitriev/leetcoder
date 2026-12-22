import (
	"slices"
)

func minDeletion(s string, k int) int {
	const N = 26
	n := len(s)
	deletions := 0
	k = max(0, N-k)
	count := make([]int, 26)

	for i := 0; i < n; i++ {
		count[s[i] - 'a']++
	}

	slices.Sort(count)

	for i := range k {
		deletions += count[i]
	}

	return deletions
}