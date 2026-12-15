// Last updated: 12/15/2026, 4:21:32 PM
1class Solution {
2public:
3    int count(int idx, int buy, int fee, vector<int>& prices, vector<vector<int>>& dp){
4        if(idx==prices.size()) return 0;
5        if(dp[idx][buy]!=-1) return dp[idx][buy];
6        long long profit=0;
7        if(buy){
8            profit=max(-prices[idx]+count(idx+1,0,fee,prices,dp),count(idx+1,1,fee,prices,dp));
9        }
10        else{
11            profit=max(prices[idx]-fee+count(idx+1,1,fee,prices,dp),count(idx+1,0,fee,prices,dp));
12        }
13        return dp[idx][buy]=profit;
14    }
15    int maxProfit(vector<int>& prices, int fee) {
16        int n=prices.size();
17        vector<vector<int>> dp(n,vector<int>(2,-1));
18        return count(0,1,fee,prices,dp);
19    }
20};