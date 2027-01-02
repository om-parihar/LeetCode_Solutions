// Last updated: 1/2/2027, 11:05:07 PM
1class Solution {
2public:
3    int dfs(int r, int c, vector<vector<int>>& grid){
4        int n=grid.size();
5        int m=grid[0].size();
6        int delrow[]={0,-1,0,1};
7        int delcol[]={-1,0,1,0};
8        int count=1;
9        for(int i=0;i<4;i++){
10            int nrow=r+delrow[i];
11            int ncol=c+delcol[i];
12            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]==1){
13                grid[nrow][ncol]=-1;
14                count+=dfs(nrow,ncol,grid);
15            }
16        }
17        return count;
18    }
19    int maxAreaOfIsland(vector<vector<int>>& grid) {
20        int n=grid.size();
21        int m=grid[0].size();
22        int ans=0;
23        for(int i=0;i<n;i++){
24            for(int j=0;j<m;j++){
25                if(grid[i][j]==1){
26                    grid[i][j]=-1;
27                    ans=max(ans,dfs(i,j,grid));
28                }
29            }
30        }
31        return ans;
32    }
33};