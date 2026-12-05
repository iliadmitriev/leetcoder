func resultingString(s string) string {
    res := make([]byte, 0)
    
    diff := func(a, b byte) bool {
        if a < b {
            a, b = b, a
        }
        
        return (a - b) % 24 == 1
    }
    
    for i := range len(s) {
        if len(res) > 0 && diff(res[len(res) - 1], s[i]) {
            res = res[:len(res) - 1]
        } else {
            res = append(res, s[i])
        }
    }
    
    return string(res)
}