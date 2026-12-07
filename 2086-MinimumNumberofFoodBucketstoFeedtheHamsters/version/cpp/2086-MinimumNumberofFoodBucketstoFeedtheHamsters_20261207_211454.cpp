// Last updated: 12/7/2026, 9:14:54 PM
1
2class Solution {
3public:
4    int minimumBuckets(string hamsters) {
5        int n = hamsters.size();
6        int buckets = 0;
7
8        for (int i = 0; i < n; i++) {
9            if (hamsters[i] != 'H') continue;
10
11            if (i > 0 && hamsters[i - 1] == 'B') continue;
12
13            if (i + 1 < n && hamsters[i + 1] == '.') {
14                hamsters[i + 1] = 'B';
15                buckets++;
16            }
17            else if (i > 0 && hamsters[i - 1] == '.') {
18                hamsters[i - 1] = 'B';
19                buckets++;
20            }
21            else {
22                return -1;
23            }
24        }
25
26        return buckets;
27    }
28};
29