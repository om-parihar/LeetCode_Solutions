// Last updated: 12/14/2026, 11:32:56 PM
1class Solution {
2public:
3    int count(int idx, int buy, vector<int>& prices,int profit, vector<vector<int>>& dp) {
4        if(idx==prices.size()) return 0;
5        if(dp[idx][buy]!=-1) return dp[idx][buy]; 
6        if(buy==1){
7            profit=max({-prices[idx]+count(idx+1,0,prices,profit,dp),count(idx+1,1,prices,profit,dp)});
8        }
9        else{
10            profit=max({prices[idx]+count(idx+1,1,prices,profit,dp),count(idx+1,0,prices,profit,dp)});
11        }
12        return dp[idx][buy]=profit;
13    }
14    int maxProfit(vector<int>& prices) {
15        int n=prices.size();
16        vector<vector<int>> dp(n,vector<int>(2,-1));
17        return count(0,1,prices,0,dp);
18    }
19};