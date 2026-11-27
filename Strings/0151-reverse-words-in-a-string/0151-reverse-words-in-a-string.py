class Solution:
    def reverseWords(self, s: str) -> str:
        reverse = s.split()
        new_s = " ".join(reverse[::-1])
        return new_s