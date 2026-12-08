func minimumAverageDifference(nums []int) int {
    n := len(nums)
    count := n
    total := 0
    acc := 0
    minIdx := 0

    var left, right, diff int

    for i := range n {
        total += nums[i]
    }

    minAvg := total


    abs := func(x int) int {
        if x < 0 {
            return -x
        }

        return x
    }

    for i := range n {
        acc += nums[i]
        total -= nums[i]
        count--

        left = acc / (i + 1)
        right = 0
        if count > 0 {
            right = total / count
        }

        diff = abs(left - right)

        if diff < minAvg {
            minAvg = diff
            minIdx = i
        } 
    }

    return minIdx
}