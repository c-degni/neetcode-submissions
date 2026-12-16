class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        comp = {}
        res = [0] * 2

        for i in range(len(nums)):
            comp[target - nums[i]] = i

        for i in range(len(nums)):
            if nums[i] in comp and i != comp[nums[i]]:
                res = [i, comp[nums[i]]] if i < comp[nums[i]] else [comp[nums[i]], i]
                
        return res