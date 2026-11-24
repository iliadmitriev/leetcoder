class Solution:
    def maxLength(self, nums: List[int]) -> int:
        res = 2
        prod_val = 1
        n = len(nums)

        def gcd(a: int, b: int) -> int:
            while b:
                a, b = b, a % b

            return a

        start, end = 0, 0

        while end < n:
            while gcd(prod_val, nums[end]) > 1:
                prod_val //= nums[start]
                start += 1

            prod_val *= nums[end]
            res = max(res, end-start + 1)
            end += 1

        return res