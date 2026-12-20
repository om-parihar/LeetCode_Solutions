// Last updated: 12/20/2026, 4:35:03 PM
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4        int n=nums.size();
5        long long ans=0;
6        for(int i=0;i<n;i++){
7            int mx=nums[i];
8            int mn=nums[i];
9            for(int j=i;j<n;j++){
10                mx=max(mx,nums[j]);
11                mn=min(mn,nums[j]);
12                ans+=(mx-mn);
13            }
14        }
15        return ans;
16    }
17};