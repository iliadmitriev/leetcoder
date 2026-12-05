use std::mem;

impl Solution {
    pub fn resulting_string(s: String) -> String {
        let mut r: Vec<u8> = Vec::new();
        
        let diff = |mut a: u8, mut b: u8| -> bool {
            if a < b {
                mem::swap(&mut a, &mut b)
            }
            
            (a - b) % 24 == 1
        };
        
        for ch in s.bytes() {
            if let Some(&t) = r.last() && diff(ch, t) {
                r.pop();
            } else {
                r.push(ch);
            }
        }
        
        String::from_utf8(r).expect("unknown uft8 sequence")
    }
}