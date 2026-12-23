class Solution:
    def appealSum(self, s: str) -> int:
        n = len(s)
        last = [-1] * 26
        base = ord("a")
        res = 0
        
        for i in range(n):
            c = ord(s[i]) - base
            res += (i - last[c]) * (n - i)
            
            last[c] = i
            
        return res