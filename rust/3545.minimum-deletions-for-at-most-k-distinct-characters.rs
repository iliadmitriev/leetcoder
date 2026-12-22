impl Solution {
    pub fn min_deletion(s: String, k: i32) -> i32 {
        let N = 26;
        let mut count = vec![0; N];
        let mut deletions = 0;

        for &ch in s.as_bytes() {
            count[(ch - b'a') as usize] += 1;
        }

        count.sort();

        for &v in count.iter().take(N - k as usize) {
            deletions += v;
        }

        deletions
    }
}