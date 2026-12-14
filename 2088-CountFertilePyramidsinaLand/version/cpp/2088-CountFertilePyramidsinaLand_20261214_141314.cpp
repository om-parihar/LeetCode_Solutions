// Last updated: 12/14/2026, 2:13:14 PM
1class Solution {
2public:
3    int countPyramids(vector<vector<int>>& grid) {
4        int n=grid.size();
5        int m=grid[0].size();
6        int ans1=0;
7        int ans2=0;
8        vector<vector<int>> dp1(n,vector<int>(m,0));
9        for(int i=n-1;i>=0;i--){
10            for(int j=0;j<m;j++){
11                if(grid[i][j]==0) dp1[i][j]=0;
12                else if(i == n-1 || j == 0 || j == m-1){
13                    dp1[i][j]=1;
14                }
15                else if(grid[i][j]==1) {
16                    dp1[i][j]=1+min({dp1[i+1][j-1],dp1[i+1][j+1],dp1[i+1][j]});
17                }
18                ans1+=max(0,dp1[i][j]-1);
19            }
20        }
21        vector<vector<int>> dp2(n,vector<int>(m,0));
22        for(int i=0;i<n;i++){
23            for(int j=0;j<m;j++){
24                if(grid[i][j]==0) dp2[i][j]=0;
25                else if(i==0 || j==0 || j==m-1) dp2[i][j]=1;
26                else if(grid[i][j]==1) {
27                    dp2[i][j]=1+min({dp2[i-1][j-1],dp2[i-1][j+1],dp2[i-1][j]});
28                }
29                ans2+=max(0,dp2[i][j]-1);
30            }
31        }
32        return ans1+ans2;
33    }
34};