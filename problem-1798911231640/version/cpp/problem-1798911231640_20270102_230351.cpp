// Last updated: 1/2/2027, 11:03:51 PM
1class Solution {
2public:
3    int dfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& vis){
4        int n=grid.size();
5        int m=grid[0].size();
6        int delrow[]={0,-1,0,1};
7        int delcol[]={-1,0,1,0};
8        int count=1;
9        for(int i=0;i<4;i++){
10            int nrow=r+delrow[i];
11            int ncol=c+delcol[i];
12            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
13                vis[nrow][ncol]=1;
14                count+=dfs(nrow,ncol,grid,vis);
15            }
16        }
17        return count;
18    }
19    int maxAreaOfIsland(vector<vector<int>>& grid) {
20        int n=grid.size();
21        int m=grid[0].size();
22        int ans=0;
23        vector<vector<int>> vis(n,vector<int>(m,0));
24        for(int i=0;i<n;i++){
25            for(int j=0;j<m;j++){
26                if(grid[i][j]==1 && !vis[i][j]){
27                    vis[i][j]=1;
28                    ans=max(ans,dfs(i,j,grid,vis));
29                }
30            }
31        }
32        return ans;
33    }
34};