import itertools
import math


class Solution:
    def maxLength(self, nums: list[int]) -> int:
        ans = 0
        for i, j in itertools.combinations_with_replacement(range(len(nums)), 2):
            sub = nums[i : j + 1]
            if math.prod(sub) == math.lcm(*sub) * math.gcd(*sub):
                ans = max(ans, j + 1 - i)
        return ans
