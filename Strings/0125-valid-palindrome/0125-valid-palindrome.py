class Solution:
    def isPalindrome(self, s: str) -> bool:
        result = ""
        for ch in s.lower():
            if ch.isalnum():
                result += ch
        if result[::-1]  == result:
            return True
        return False
        