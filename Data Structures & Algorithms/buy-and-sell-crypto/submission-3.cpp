class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit=0;
        int minBuy= prices[0];
        
        for(int i=1; i<prices.size(); i++){
            int currPrice= prices[i]-minBuy;

            maxProfit= max(maxProfit,currPrice);
            minBuy= min(minBuy, prices[i]);
        }
        return maxProfit;
    }
};
