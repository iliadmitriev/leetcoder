impl Solution {
    pub fn max_length(nums: Vec<i32>) -> i32 {
        fn gcd(mut a: i32, mut b: i32) -> i32 {
            let mut t;
            while b > 0 {
                t = a % b;
                a = b;
                b = t;
            }

            a
        }

        let n = nums.len();
        let mut i = 0;
        let mut j = 0;
        let mut prod = 1;
        let mut res = 2;

        while j < n {
            while i < j && gcd(prod, nums[j]) > 1 {
                prod /= nums[i];
                i += 1;
            }

            prod *= nums[j];
            res = res.max(j - i + 1);
            j += 1;
        }

        res as i32
    }
}