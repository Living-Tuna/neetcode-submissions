class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int l=0,r=1,maxProfit=0,Profit=0;
    while(r<prices.size()){
        if(prices[r]>prices[l]){
            Profit = prices[r] - prices[l];
            maxProfit = max(Profit, maxProfit);
        }else
        l=r;

        r++;
    }

return maxProfit;
    }
};
