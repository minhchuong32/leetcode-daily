import numpy as np


class Solution(object):
    def findFinalValue(self, nums, original):
        res = original
        for i in range(nums.size):
            if nums[i] == original:
                res = original * 2
                original = nums[i]
        return res


nums = np.array([5, 3, 6, 1, 12])
ori = 3
obj = Solution()
print(f"ket qua: {obj.findFinalValue(nums, ori)}")
