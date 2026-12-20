// Last updated: 12/20/2026, 9:03:31 AM
1class Solution {
2public:
3    const int MOD=1e9+7;
4    int count(int i, int prev, vector<int>& nums,vector<vector<int>>& dp){
5        if(i==nums.size()) return 1;
6        if(dp[i][prev]!=-1) return dp[i][prev];
7        long long ans=0;
8        for(int j=max(1,prev-1);j<=min(nums[i],prev+1);j++){
9            ans=(ans+count(i+1,j,nums,dp))%MOD;
10        }
11        return dp[i][prev]=ans;
12    }
13    int countGoodArrays(vector<int>& nums) {
14        int n=nums.size();
15        long long ans=0;
16        int mx=*max_element(nums.begin(),nums.end());
17        vector<vector<int>> dp(n,vector<int>(mx+2,-1));
18        for(int i=1;i<=nums[0];i++){
19            ans=(ans+count(1,i,nums,dp))%MOD;
20        }
21        return ans;
22    }
23};