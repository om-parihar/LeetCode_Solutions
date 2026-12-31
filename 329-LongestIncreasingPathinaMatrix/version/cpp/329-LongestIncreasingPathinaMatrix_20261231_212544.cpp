// Last updated: 12/31/2026, 9:25:44 PM
1class Solution {
2public:
3    int count(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp){
4        if(dp[i][j]!=-1) return dp[i][j];
5        int delrow[]={0,-1,0,1};
6        int delcol[]={-1,0,1,0};
7        int n=matrix.size();
8        int m=matrix[0].size();
9        int best=1;
10        for(int a=0;a<4;a++){
11            int nrow=i+delrow[a];
12            int ncol=j+delcol[a];
13            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && matrix[i][j]<matrix[nrow][ncol]){
14                best=max(best,1+count(nrow,ncol,matrix,dp));
15            }
16        }
17        return dp[i][j]=best;
18    }
19    int longestIncreasingPath(vector<vector<int>>& matrix) {
20        int n=matrix.size();
21        int m=matrix[0].size();
22        int ans=0;
23        vector<vector<int>> dp(n,vector<int>(m,-1));
24        for(int i=0;i<n;i++){
25            for(int j=0;j<m;j++){
26                ans=max(ans,count(i,j,matrix,dp));
27            }
28        }
29        return ans;
30    }
31};