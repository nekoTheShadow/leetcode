class Solution:
    def canAliceWin(self, n: int) -> bool:
        win = False
        take = 10
        while take <= n:
            n -= take
            take -= 1
            win = not win
        return win
