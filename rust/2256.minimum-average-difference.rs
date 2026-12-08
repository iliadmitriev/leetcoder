impl Solution {
    pub fn minimum_average_difference(nums: Vec<i32>) -> i32 {
        let n = nums.len();
        let mut total = nums.iter().copied().map(i64::from).sum();
        let mut acc = 0 as i64;
        let mut count = n as i64;
        let mut min_avg = total;
        let mut min_idx = 0 as usize;

        for i in (0..n) {
            total -= nums[i] as i64;
            acc += nums[i] as i64;
            count -= 1;

            let left = acc / (i + 1) as i64;
            let right = if count > 0 { total / count } else { 0 };
            let diff = (left - right).abs();

            if (diff < min_avg) {
                min_avg = diff;
                min_idx = i;
            }
        }

        min_idx as i32
    }
}