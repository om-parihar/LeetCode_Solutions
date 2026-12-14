// Last updated: 12/14/2026, 4:11:42 PM
1class Solution {
2public:
3    int maxProfit(vector<int>& prices) {
4        int n=prices.size();
5        int ans=0;
6        int mn=prices[0];
7        for(int i=1;i<n;i++){
8            ans=max(ans,(prices[i]-mn));
9            mn=min(mn,prices[i]);
10        }
11        return ans;
12    }
13};