class Solution:
    def getConcatenation(self, nums: List[int]) -> List[int]:
        # we can complete this in one pass
        # first find the length of input array
        n = len(nums)
        # this is the result array of size 2n
        ans = [0] * (2*n)
        # iterate through the input array using index i from 0 to n-1
        for i, num in enumerate(nums):
            # for each element at index i, ans[i] = nums[i] (stays the same)
            # then ans[i+n] = nums[i] so its repeated
            ans[i] = ans[i+n] = num
        return ans