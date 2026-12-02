use std::collections::HashMap;
use std::mem;

pub struct DSU {
    n: usize,
    par: Vec<usize>,
    rank: Vec<i32>,
}

impl DSU {
    pub fn new(n: usize) -> Self {
        Self {
            n: n,
            par: (0..n).collect(),
            rank: vec![1; n],
        }
    }

    pub fn find(&mut self, mut x: usize) -> usize {
        while x != self.par[x] {
            self.par[x] = self.par[self.par[x]];
            x = self.par[x];
        }

        x
    }

    pub fn join(&mut self, x: usize, y: usize) -> bool {
        let mut px = self.find(x);
        let mut py = self.find(y);

        if px == py {
            return false;
        }

        if self.rank[px] < self.rank[py] {
            mem::swap(&mut px, &mut py);
        }

        self.par[py] = px;
        self.rank[px] += self.rank[py];
        self.rank[py] = 0;

        true
    }

    pub fn groups(&mut self) -> Vec<usize> {
        let mut res = vec![0 as usize; self.n];
        for i in (0..self.n) {
            res[i] = self.find(i);
        }

        res
    }
}

impl Solution {
    pub fn smallest_string_with_swaps(s: String, pairs: Vec<Vec<i32>>) -> String {
        let n = s.len();
        let mut dsu = DSU::new(n);

        for p in pairs.iter() {
            dsu.join(p[0] as usize, p[1] as usize);
        }

        let s = s.as_bytes();
        let root = dsu.groups();
        let mut res: Vec<u8> = vec![0; n];
        let mut groups: HashMap<usize, Vec<u8>> = HashMap::new();

        for i in (0..n) {
            groups.entry(root[i]).or_default().push(s[i]);
        }

        for g in groups.values_mut() {
            g.sort_unstable_by(|a, b| b.cmp(a));
        }

        for i in (0..n) {
            let mut g = groups
                .get_mut(&root[i])
                .expect("The there is no key in map");
            res[i] = g.pop().expect("Vec is empty");
        }

        String::from_utf8(res).expect("The string contain non utf-8 characters")
    }
}
