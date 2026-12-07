class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int l=0,r=1;
    int maxPrice=0, Price=0;

    while(r<prices.size()){
        if(prices[r] > prices[l]){
            Price = prices[r]-prices[l];
            maxPrice=max(maxPrice,Price);
        }else{
            l=r;
        }
        r++;
    }

    return maxPrice;
    }
};
