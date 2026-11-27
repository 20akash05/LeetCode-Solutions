class Solution:
    def firstUniqChar(self, s: str) -> int:
          
         for ch in s:
            first = s.find(ch)
            if first != -1 and first == s.rfind(ch):
                return first
         return -1