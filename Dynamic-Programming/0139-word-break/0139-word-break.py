class Solution:
    def wordBreak(self, s: str, wordDict: list[str]) -> bool:
        dp = [False]*(len(s)+1)
        worddi = set(wordDict)
        dp[0] = True
        for i in range(len(s)):
            if not dp[i]:
                continue
            for j in range(i+1,(len(s)+1)):
                if s[i:j] in worddi:
                    dp[j] = True
        return dp[(len(s))]