class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int l=0,r=1,maxProfit=0,profit=0;

while(r<prices.size()){
    if(prices[l]<prices[r]){
        profit = prices[r]-prices[l];
        maxProfit=(max(maxProfit,profit));
    }else{
        l=r;
    }
    r++;
}
return maxProfit;
    }
};
