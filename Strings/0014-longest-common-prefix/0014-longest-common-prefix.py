class Solution:
    def longestCommonPrefix(self, strs: List[str]) -> str:
        b = 1
        s = strs[0]
        for word in strs[1:]:
            while not word.startswith(s):
                s = s[:-1]
                if s == "":
                    return ""

        return s