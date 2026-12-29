class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=0;
        int sell=1;
        int maxprofit=0;
        int n=prices.size();
        while(sell<n){
      if (prices[buy]<prices[sell]){     maxprofit=max(maxprofit,prices[sell]-prices[buy]);
            }
            else{
                buy=sell;
            }
            sell++;
        }
        return maxprofit;
    }
};