// Last updated: 11/28/2026, 10:48:18 PM
1
2class Solution {
3public:
4    int maximumSaleItems(vector<vector<int>>& items, int budget) {
5        int n = items.size();
6
7        int mx = 0;
8        for (auto& item : items) {
9            mx = max(mx, item[0]);
10        }
11
12        vector<int> freq(mx + 1, 0);
13
14        for (auto& item : items) {
15            freq[item[0]]++;
16        }
17
18        vector<int> gain(mx + 1, 0);
19
20        for (int i = 1; i <= mx; i++) {
21            for (int j = i; j <= mx; j += i) {
22                gain[i] += freq[j];
23            }
24            gain[i]--;
25        }
26
27        sort(items.begin(), items.end(),
28             [](const vector<int>& a, const vector<int>& b) {
29                 return a[1] < b[1];
30             });
31
32        long long ans = 0;
33        long long minPrice = items[0][1];
34        long long remaining = budget;
35
36        for (auto& item : items) {
37            int factor = item[0];
38            int price = item[1];
39
40            if (price >= 2 * minPrice) {
41                break;
42            }
43
44            if (gain[factor] <= 0) {
45                continue;
46            }
47
48            long long take = min(
49                (long long)gain[factor],
50                remaining / price
51            );
52
53            ans += 2 * take;
54            remaining -= take * price;
55        }
56
57        ans += remaining / minPrice;
58
59        return (int)ans;
60    }
61};
62