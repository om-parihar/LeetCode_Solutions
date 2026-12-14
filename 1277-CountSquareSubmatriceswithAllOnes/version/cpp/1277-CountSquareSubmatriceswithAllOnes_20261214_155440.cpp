// Last updated: 12/14/2026, 3:54:40 PM
1class Solution {
2public:
3    int countSquares(vector<vector<int>>& matrix) {
4        int n=matrix.size();
5        int m=matrix[0].size();
6        vector<vector<int>> dp(n,vector<int>(m,0));
7        for(int i=0;i<n;i++){
8            if(matrix[i][0]==1) dp[i][0]=1;
9        }
10        for(int j=0;j<m;j++){
11            if(matrix[0][j]==1) dp[0][j]=1;
12        }
13        for(int i=1;i<n;i++){
14            for(int j=1;j<m;j++){
15                if(matrix[i][j]==1){
16                    dp[i][j]=1+min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]});
17                }
18            }
19        }
20        int ans=0;
21        for(int i=0;i<n;i++){
22            for(int j=0;j<m;j++){
23                ans+=dp[i][j];
24            }
25        }
26        return ans;
27    }
28};