class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int bestbuy=prices[0];
        int maxi=0;
        for(int i=1;i<prices.size();i++)
        {
          if(bestbuy>prices[i])
          bestbuy=prices[i];

          if(bestbuy<prices[i])
          maxi=max(maxi,prices[i]-bestbuy);

        }

     return maxi;   
    }
};
