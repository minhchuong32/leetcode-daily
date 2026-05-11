import numpy as np


class Solution(object):
    def findFinalValue(self, nums, original):
        while original in nums:
            original *= 2


nums = np.array([5, 3, 6, 1, 12])
ori = 3
obj = Solution()
print(f"ket qua: {obj.findFinalValue(nums, ori)}")
