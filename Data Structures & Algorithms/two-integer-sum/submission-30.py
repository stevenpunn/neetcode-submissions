class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        indices = {}

        for index, val in enumerate(nums):
            indices[val] = index

        for index, val in enumerate(nums):
            diff = target - val
            if diff in indices and indices[diff] != index:
                return [index, indices[diff]]

        return []
