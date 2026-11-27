class Solution:
    def romanToInt(self, s: str) -> int:
        rom = {"I":1,"V":5,"X":10,"L":50,"C":100,"D":500,"M":1000}
        arr = list(s)
        tot = rom[s[0]]
        prev = s[0]
        for ch in s[1:]:
            
            tot += rom[ch]
            if rom[prev] < rom[ch]:
                tot = tot - 2*rom[prev]
            prev = ch
        return tot

            

        