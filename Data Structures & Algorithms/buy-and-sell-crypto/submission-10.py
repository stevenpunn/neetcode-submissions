class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        left = 0
        right = 1
        maxProfit = 0

        # iterate while the right pointer has space to go
        while right < len(prices):
            # calculate profit only when curr day is < next day
            # this means we want to sell
            if prices[left] < prices[right]:
                profit = prices[right] - prices[left]
                maxProfit = max(maxProfit, profit)
            else:
                # if not then move current day (found a cheaper day)
                left = right
            # for every step, move the next day pointer 
            right += 1
        return maxProfit