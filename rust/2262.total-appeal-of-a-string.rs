impl Solution {
    pub fn appeal_sum(s: String) -> i64 {
        let N = 26;
        let n = s.len() as i64;
        let mut last = vec![-1; N];
        let mut res = 0;
        
        for (i, &ch) in s.as_bytes().iter().enumerate() {
            let cur = (ch - b'a') as usize;
            let i = i as i64;
            
            res += (i - last[cur]) * (n - i);
            last[cur] = i;
        }

        res
    }
}