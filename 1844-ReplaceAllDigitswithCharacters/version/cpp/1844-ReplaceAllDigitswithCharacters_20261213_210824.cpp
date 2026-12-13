// Last updated: 12/13/2026, 9:08:24 PM
1class Solution {
2public:
3    string replaceDigits(string s) {
4        int n=s.size();
5        if(s.empty()) return "";
6        for(int i=1;i<n;i+=2){
7            if(isdigit(s[i])){
8                int shift=s[i]-'0';
9                s[i]=s[i-1]+shift;
10            }
11        }
12        return s;
13    }
14};