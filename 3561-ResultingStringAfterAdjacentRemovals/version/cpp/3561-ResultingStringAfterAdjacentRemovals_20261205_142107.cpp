// Last updated: 12/5/2026, 2:21:07 PM
1
2class Solution {
3public:
4    string resultingString(string s) {
5        string ans;
6
7        for (char c : s) {
8            if (!ans.empty() &&
9                (abs(ans.back() - c) == 1 ||
10                 abs(ans.back() - c) == 25)) {
11                ans.pop_back();
12            }
13            else {
14                ans.push_back(c);
15            }
16        }
17
18        return ans;
19    }
20};
21