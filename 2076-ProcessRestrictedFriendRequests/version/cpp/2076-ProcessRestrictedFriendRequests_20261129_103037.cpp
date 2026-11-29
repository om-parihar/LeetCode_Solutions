// Last updated: 11/29/2026, 10:30:37 AM
1class Solution {
2public:
3    vector<int> parent;
4
5    int find(int x) {
6        if (parent[x] == x)
7            return x;
8
9        return parent[x] = find(parent[x]);
10    }
11
12    void unite(int u, int v) {
13        u = find(u);
14        v = find(v);
15
16        if (u != v)
17            parent[u] = v;
18    }
19
20    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
21                               vector<vector<int>>& requests) {
22
23        parent.resize(n);
24        iota(parent.begin(), parent.end(), 0);
25
26        vector<bool> ans;
27
28        for (auto &req : requests) {
29
30            int u = find(req[0]);
31            int v = find(req[1]);
32
33            bool valid = true;
34
35            if (u != v) {
36                for (auto &r : restrictions) {
37
38                    int x = find(r[0]);
39                    int y = find(r[1]);
40
41                    if ((u == x && v == y) ||
42                        (u == y && v == x)) {
43                        valid = false;
44                        break;
45                    }
46                }
47            }
48
49            ans.push_back(valid);
50
51            if (valid)
52                unite(u, v);
53        }
54
55        return ans;
56    }
57};
58