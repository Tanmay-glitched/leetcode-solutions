class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int i=0;
        int max_profit=0;

        for(int j=i+1;j<n;j++)
        {
            int profit=prices[j]-prices[i];
            if(profit<0)
            {
                profit=0;
            }

            max_profit=std::max(max_profit,profit);

            if(prices[j]<prices[i])
            {
            i=j;
            }
        }
        return max_profit;
    }
};
