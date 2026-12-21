class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int right = 1;
        int maxProfit = 0;

        // iterate while there is still prices to go through
        while (right < prices.size()){
            // if current price is < next price
            if (prices[left] < prices[right]){
                // caluclate profit and store max profit
                int profit = prices[right] - prices[left];
                maxProfit = max(profit, maxProfit);
            } else {
                // if next price is higher, move the left pointer
                left = right;
            }
            // always move the right pointer to find the next price
            right++;
        }
        return maxProfit;
    }
};
