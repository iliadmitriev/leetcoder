impl Solution {
    pub fn nth_ugly_number(n: i32, a: i32, b: i32, c: i32) -> i32 {
        fn gcd(mut a: i64, mut b: i64) -> i64 {
            while b > 0 {
                let v = a % b;
                a = b;
                b = v;
            }

            a
        }

        fn lcm(a: i64, b: i64) -> i64 {
            let g = gcd(a, b);
            (a / g) * b
        }

        let n = n as i64;
        let a = a as i64;
        let b = b as i64;
        let c = c as i64;
        let ab = lcm(a, b);
        let ac = lcm(a, c);
        let bc = lcm(c, b);
        let abc = lcm(ab, c);

        let mut lo = 1 as i64;
        let mut hi = (2e9) as i64;
        let mut mid = 0 as i64;

        let count = |x: i64| -> i64 { x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc };

        while lo < hi {
            mid = (lo + hi) / 2;

            if count(mid) < n {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }

        lo as i32
    }
}
