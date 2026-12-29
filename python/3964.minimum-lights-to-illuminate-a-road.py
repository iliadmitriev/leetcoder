class Solution:
    def minLights(self, lights: list[int]) -> int:
        n = len(lights)
        diff = [0] * (n + 1)

        for i, v in enumerate(lights):
            if v > 0:
                diff[max(0, i - v)] += 1
                diff[min(n, i + v + 1)] -= 1
        diff[n] += 1
        
        v = 0
        res = 0
        for i in range(n):
            v += diff[i]

            if v == 0:
                res += 1
                v += 1
                diff[min(n, i + 3)] -= 1

        return res
