// Last updated: 12/19/2026, 10:56:35 PM
1class Solution {
2public:
3    int orangesRotting(vector<vector<int>>& grid) {
4        int n=grid.size();
5        int m=grid[0].size();
6        queue<pair<pair<int,int>,int>> q;
7        vector<vector<int>> vis(n,vector<int>(m,0));
8        for(int i=0;i<n;i++){
9            for(int j=0;j<m;j++){
10                if(grid[i][j]==2){
11                    vis[i][j]=2;
12                    q.push({{i,j},0});
13                }
14            }
15        }
16        int cnt=0;
17        int delrow[]={0,-1,0,1};
18        int delcol[]={-1,0,1,0};
19        while(!q.empty()){
20            int size=q.size();
21            for(int i=0;i<size;i++){
22                int r=q.front().first.first;
23                int c=q.front().first.second;
24                int dis=q.front().second;
25                cnt=max(cnt,dis);
26                q.pop();
27                for(int j=0;j<4;j++){
28                    int nrow=r+delrow[j];
29                    int ncol=c+delcol[j];
30                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && vis[nrow][ncol]==0){
31                        vis[nrow][ncol]=2;
32                        q.push({{nrow,ncol},dis+1});
33                    }
34                }
35                
36            }
37        }
38        for(int i=0;i<n;i++){
39            for(int j=0;j<m;j++){
40                if(grid[i][j]==1 && vis[i][j]!=2){
41                    return -1;
42                }
43            }
44        }
45        return cnt;
46    }
47};