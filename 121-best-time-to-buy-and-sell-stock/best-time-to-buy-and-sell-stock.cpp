class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min=prices[0];
        int max_profit,current_profit;
        max_profit=current_profit=0;
        for(int i=0;i<prices.size();i++){
            if(prices[i]<min)
                min=prices[i];

            current_profit=prices[i]-min;
            max_profit=max(max_profit,current_profit);
            
        }
        return max_profit;
    }
};
