// Last updated: 12/25/2026, 9:19:31 PM
1class Solution {
2public:
3    int flipLights(int n, int presses) {
4        if(presses==0) return 1;
5        if(n==1) return 2;
6        if(n==2){
7            if(presses==1) return 3;
8            else{
9                return 4;
10            }
11        }
12        else if(presses==1) return 4;
13        else if(presses==2) return 7;
14        return 8;
15    }
16};