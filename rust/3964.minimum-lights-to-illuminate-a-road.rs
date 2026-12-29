impl Solution {
    pub fn min_lights(lights: Vec<i32>) -> i32 {
        let n = lights.len();
        let mut diff = vec![0; n + 1];
        let mut cur = 0;
        let mut res = 0;
        
        for (i, &v) in lights.iter().enumerate() {
            if (v != 0) {
                diff[i.saturating_sub(v as usize)] += 1;
                diff[i.saturating_add(v as usize + 1).min(n)] -= 1;
            }
        }
        
        diff[n] += 1;
        
        for i in (0..=n) {
            cur += diff[i];
            
            if (cur == 0) {
                res += 1;
                cur += 1;
                diff[i.saturating_add(3).min(n)] -= 1;
            }
        }
        
        res
    }
}