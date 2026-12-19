// Last updated: 12/19/2026, 10:50:48 PM
1class Solution {
2public:
3    int mySqrt(int x) {
4        for(long long i=1;i<=x;i++){
5            if(i*i==x) return i;
6            else if(i*i>x) return i-1;
7        }
8        return 0;
9    }
10};