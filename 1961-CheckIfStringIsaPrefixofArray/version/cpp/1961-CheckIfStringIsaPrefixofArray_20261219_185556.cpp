// Last updated: 12/19/2026, 6:55:56 PM
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string x="";
5        for(auto it: words){
6            x+=it;
7            if(x==s) return true;
8        }
9        return false;
10    }
11};