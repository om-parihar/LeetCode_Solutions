// Last updated: 12/30/2026, 9:37:07 AM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int> freq;
5        for (const string& s : arr) {
6            freq[s]++;
7        }
8
9        for (const string& s : arr) {
10            if (freq[s] == 1) {
11                if (--k == 0) {
12                    return s;
13                }
14            }
15        }
16
17        return "";
18    }
19};