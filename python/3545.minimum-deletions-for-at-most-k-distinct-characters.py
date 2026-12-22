class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        count = [0] * 26
        base = ord("a")

        for ch in s:
            count[ord(ch) - base] += 1

        letters = [c for c in count if c]
        letters.sort(reverse=True)
        deletions = 0

        while letters and k < len(letters):
            deletions += letters.pop()

        return deletions
