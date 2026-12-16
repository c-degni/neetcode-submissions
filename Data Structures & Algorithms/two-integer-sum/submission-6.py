class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        comp = {}

        for i, n in enumerate(nums):
            complement = target - n

            if complement in comp:
                return [i, comp[complement]] if i < comp[complement] else [comp[complement], i]
            
            comp[n] = i