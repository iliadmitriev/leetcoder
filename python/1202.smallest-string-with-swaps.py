class DSU:
    def __init__(self, n: int):
        self.parent = list(range(n))
        self.rank = [1] * n
        
    def find(self, x: int) -> int:
        while x != self.parent[x]:
            self.parent[x] = self.parent[self.parent[x]]
            x = self.parent[x]
            
        return x
        
    def join(self, x: int, y: int) -> bool:
        px, py = self.find(x), self.find(y)
        if px == py:
            return False
            
        if self.rank[px] < self.rank[py]:
            px, py = py, px
            
        self.parent[py] = px
        self.rank[px] += self.rank[py]
        self.rank[py] = 0
        return True
        
    def groups(self) -> list[int]:
        return list(map(self.find, range(len(self.parent))))
        

class Solution:
    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        n = len(s)
        dsu = DSU(n)
        
        for x, y in pairs:
            dsu.join(x, y)
            
        root = dsu.groups()
        groups = defaultdict(list)
        for ch, r in zip(s, root):
            groups[r].append(ch)
        for g in groups.values():
            g.sort(reverse=True)
        return "".join(groups[r].pop() for r in root)
        
        
        
        
        
        
        
        
        