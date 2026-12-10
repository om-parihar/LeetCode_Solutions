// Last updated: 12/11/2026, 12:07:16 AM
1class Solution {
2public:
3    int solve(int prev, int i, vector<int>& nums, vector<vector<int>>& dp){
4        if(i==nums.size()) return 0;
5        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
6        int notake=solve(prev,i+1,nums,dp);
7        int take=0;
8        if(prev==-1 || nums[i]>nums[prev]){
9            take=1+solve(i,i+1,nums,dp);
10        }
11        return dp[i][prev+1]=max(take,notake);
12    }
13    int lengthOfLIS(vector<int>& nums) {
14        int n=nums.size();
15        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
16        return solve(-1,0,nums,dp);
17    }
18};