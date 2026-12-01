// Last updated: 12/1/2026, 9:37:14 PM
1class Solution {
2public:
3    long long gcd(long long a, long long b) {
4        return b == 0 ? a : gcd(b, a % b);
5    }
6
7    long long lcm(long long a, long long b) {
8        return a / gcd(a, b) * b;
9    }
10
11    int nthUglyNumber(int n, int a, int b, int c) {
12        long long ab = lcm(a, b);
13        long long bc = lcm(b, c);
14        long long ac = lcm(a, c);
15        long long abc = lcm(ab, c);
16
17        auto count = [&](long long x) {
18            return x / a + x / b + x / c
19                 - x / ab - x / bc - x / ac
20                 + x / abc;
21        };
22
23        long long low = 1, high = 2e9;
24
25        while (low < high) {
26            long long mid = low + (high - low) / 2;
27
28            if (count(mid) >= n)
29                high = mid;
30            else
31                low = mid + 1;
32        }
33
34        return (int)low;
35    }
36};
37