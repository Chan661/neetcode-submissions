class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1) return 0;

        int max_profit = 0, l=0;
        for (int r=1; r<prices.size(); r++) {
            if (prices[r] > prices[l]) max_profit = std::max(max_profit, prices[r] - prices[l]);
            else l=r;
        } return max_profit;
    }
};
