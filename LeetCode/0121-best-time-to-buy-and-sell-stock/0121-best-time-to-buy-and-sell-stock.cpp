class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy_price = INT_MAX;
        int maxProfit = 0;
        for (int i = 0; i < prices.size(); i++) {
    
            if (prices[i] < buy_price && i != prices.size() - 1)
                buy_price = prices[i];

            if (prices[i] - buy_price > maxProfit)
                maxProfit = prices[i] - buy_price;
        }
        return maxProfit;
    }
};
