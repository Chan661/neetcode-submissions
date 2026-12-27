class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1) return 0;

        int max_profit = 0, min_price = prices[0];
        for (int i=1; i<prices.size(); i++) {
            max_profit = std::max(max_profit, prices[i] - min_price);
            min_price = std::min(prices[i], min_price);
        } return max_profit;
    }
};
