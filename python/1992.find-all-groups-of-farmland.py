class Solution:
    def findFarmland(self, land: list[list[int]]) -> list[list[int]]:
        m, n = len(land), len(land[0]) if land else 0
        res = []

        def fill(r, c, nr, nc):
            for i in range(r, nr):
                for j in range(c, nc):
                    land[i][j] = 0

        for i in range(m):
            for j in range(n):
                if land[i][j] == 0:
                    continue

                ni = i
                while ni < m and land[ni][j] == 1:
                    ni += 1

                nj = j
                while nj < n and land[i][nj] == 1:
                    nj += 1

                fill(i, j, ni, nj)
                res.append([i, j, ni - 1, nj - 1])

        return res
