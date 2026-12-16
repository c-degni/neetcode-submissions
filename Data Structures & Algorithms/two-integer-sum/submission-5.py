class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        comp = {}
        res = []

        for i, n in enumerate(nums):
            complement = target - n

            if complement in comp:
                res = [i, comp[complement]] if i < comp[complement] else [comp[complement], i]
                break
            else:
                comp[n] = i
                
        return res