class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        comp = {}
        res = []

        for i in range(len(nums)):
            complement = target - nums[i]

            if complement in comp:
                res = [i, comp[complement]] if i < comp[complement] else [comp[complement], i]
                break
            else:
                comp[nums[i]] = i
                
        return res