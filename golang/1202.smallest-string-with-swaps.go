import (
    "slices"
    "strings"
)

type DSU struct {
    n int
    par, rank []int
}

func NewDSU(n int) *DSU {
    rank := make([]int, n)
    par := make([]int, n)
    for i := range n {
        rank[i] = 1
        par[i] = i
    }

    return &DSU{
        n: n,
        par: par,
        rank: rank,
    }
}

func (d *DSU) find(x int) int {
    for x != d.par[x] {
        d.par[x] = d.par[d.par[x]] // path compression
        x = d.par[x]
    }

    return x
}

func (d *DSU) join(x, y int) bool {
    px, py := d.find(x), d.find(y)

    if px == py {
        return false
    }

    if d.rank[px] < d.rank[py] {
        px, py = py, px
    }

    d.par[py] = px
    d.rank[px] += d.rank[py]
    d.rank[py] = 0

    return true
}

func (d *DSU) groups() []int {
    comp := make([]int, d.n)

    for i := range d.n {
        comp[i] = d.find(i)
    }

    return comp
}

func smallestStringWithSwaps(s string, pairs [][]int) string {
    n := len(s)
    dsu := NewDSU(n)

    for _, p := range pairs {
        dsu.join(p[0], p[1])
    }

    root := dsu.groups()
    groups := make(map[int][]byte)

    for i := range n {
        ch := s[i]
        r := root[i]

        groups[r] = append(groups[r], ch)
    }

    for _, v := range groups {
        slices.Sort(v)
    }

    res := strings.Builder{}

    for i := range n {
        g := groups[root[i]]

        b := g[0]
        groups[root[i]] = g[1:]

        res.WriteByte(b)
    }

    return res.String()
}