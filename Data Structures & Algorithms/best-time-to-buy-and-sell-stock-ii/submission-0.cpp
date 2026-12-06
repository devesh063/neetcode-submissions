class Solution {
public:
    int findMaxProfit(vector<int> &prices, int idx, int buy, int n, vector<vector<int>> &dp)
    {
        if(idx == n)
          return 0;
        
        if(dp[idx][buy] != -1)
          return dp[idx][buy];

        if(buy)
        {
            return dp[idx][buy] = max(-prices[idx] + findMaxProfit(prices,idx+1,0,n,dp),findMaxProfit(prices,idx+1,1,n,dp));
        }
        else
        {
            return dp[idx][buy] = max(prices[idx]+findMaxProfit(prices,idx+1,1,n,dp),findMaxProfit(prices,idx+1,0,n,dp));
        }
    }
    int maxProfit(vector<int>& prices) 
    {
       int n = prices.size();
       vector<vector<int>> dp(n, vector<int>(2,-1));

       return findMaxProfit(prices,0,1,n,dp);    
    }
};