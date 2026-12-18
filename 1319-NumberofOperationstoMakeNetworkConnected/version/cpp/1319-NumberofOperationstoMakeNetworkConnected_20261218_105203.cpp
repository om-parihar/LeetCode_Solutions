// Last updated: 12/18/2026, 10:52:03 AM
1class Solution {
2public:
3    int makeConnected(int n, vector<vector<int>>& connections) {
4        if(connections.size()<n-1) return -1;
5        vector<vector<int>> adj(n+1);
6        for(int i=0;i<connections.size();i++){
7            int u=connections[i][0];
8            int v=connections[i][1];
9            adj[u].push_back(v);
10            adj[v].push_back(u);
11        }
12        vector<int> vis(n,0);
13        queue<int> q;
14        int component=0;
15        for(int i=0;i<vis.size();i++){
16            if(!vis[i]){
17                component++;
18                q.push(i);
19                while(!q.empty()){
20                    int node=q.front();
21                    q.pop();
22                    if(vis[node]==1) continue;
23                    vis[node]=1;
24                    for(int it:adj[node]){
25                        if(!vis[it]){
26                            q.push(it);
27                        }
28                    }
29                }
30            }
31        }
32        if(component==0) return -1;
33        return component-1;
34    }
35};