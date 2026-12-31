// Last updated: 12/31/2026, 2:24:15 PM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        int n=edges.size();
5        int m=edges[0].size();
6        vector<int> adj(n+2,0);
7        for(int i=0;i<n;i++){
8            int u=edges[i][0];
9            int v=edges[i][1];
10            adj[u]++;
11            adj[v]++;
12        }
13        for(int i=1;i<=n+1;i++){
14            if(adj[i]==n){
15                return i;
16            }
17        }
18        return -1;
19    }
20};