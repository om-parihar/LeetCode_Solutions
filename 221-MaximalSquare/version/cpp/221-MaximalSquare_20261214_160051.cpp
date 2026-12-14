// Last updated: 12/14/2026, 4:00:51 PM
1class Solution {
2public:
3    int maximalSquare(vector<vector<char>>& matrix) {
4        int n=matrix.size();
5        int m=matrix[0].size();
6        int ans=0;
7        vector<vector<int>> dp(n,vector<int>(m,0));
8        for(int i=0;i<n;i++){
9            if(matrix[i][0]=='1'){
10                dp[i][0]=1;
11                ans=1;
12            }
13        }
14        for(int j=0;j<m;j++){
15            if(matrix[0][j]=='1'){
16                dp[0][j]=1;
17                ans=1;
18            }
19        }
20        for(int i=1;i<n;i++){
21            for(int j=1;j<m;j++){
22                if(matrix[i][j]=='1'){
23                    dp[i][j]=1+min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]});
24                }
25                ans=max(ans,dp[i][j]);
26            }
27        }
28        ans=ans*ans;
29        return ans;
30    }
31};