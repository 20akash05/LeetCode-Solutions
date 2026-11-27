class Solution:
    def exist(self, board: list[list[str]], word: str) -> bool:
        m = len(board)
        n = len(board[0])
        index = 0

        def dfs(r,c,ind):
            if ind == len(word):
                return True
            if (r<0 or r>=m or c<0 or c>=n or board[r][c] != word[ind]):
                return False
            temp = board[r][c]
            board[r][c] = "#"
            found = (
                dfs(r + 1, c, ind + 1) or
                dfs(r - 1, c, ind + 1) or
                dfs(r, c + 1, ind + 1) or
                dfs(r, c - 1, ind + 1)
            )
            board[r][c] = temp
            return found


        for rows in range(m):
            for cols in range(n):
                    if dfs(rows,cols,index):
                        return True
        return False
