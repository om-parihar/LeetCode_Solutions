// Last updated: 12/15/2026, 3:56:43 PM
1class Solution {
2public:
3    int count(int idx, int buy, int cap, vector<int>& prices, vector<vector<vector<int>>>& dp){
4        if(cap==0) return 0;
5        if(idx==prices.size()) return 0;
6        if(dp[idx][buy][cap]!=-1) return dp[idx][buy][cap];
7        long long profit=0;
8        if(buy){
9            profit=max(-prices[idx]+count(idx+1,0,cap,prices,dp),count(idx+1,1,cap,prices,dp));
10        }
11        else{
12            profit=max(prices[idx]+count(idx+1,1,cap-1,prices,dp),count(idx+1,0,cap,prices,dp));
13        }
14        return dp[idx][buy][cap]=profit;
15    }
16    int maxProfit(int k, vector<int>& prices) {
17        int n=prices.size();
18        vector<vector<vector<int>>> dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
19        return count(0,1,k,prices,dp);
20    }
21};