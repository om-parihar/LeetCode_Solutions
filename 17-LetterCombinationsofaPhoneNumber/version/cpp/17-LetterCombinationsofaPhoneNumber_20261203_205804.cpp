// Last updated: 12/3/2026, 8:58:04 PM
1class Solution {
2public:
3    vector<string> ans;
4    string path;
5    void solve(int idx, string &digits, vector<string> &mapping){
6        if(idx==digits.size()){
7            ans.push_back(path);
8            return;
9        }
10        string letters=mapping[digits[idx]-'0'];
11        for(auto &ch : letters){
12            path.push_back(ch);
13            solve(idx+1,digits,mapping);
14            path.pop_back();
15        }
16    }
17    vector<string> letterCombinations(string digits) {
18        if(digits.empty()){
19            return {};
20        }
21        vector<string> mapping = {
22            "",     
23            "",     
24            "abc",  
25            "def",  
26            "ghi",  
27            "jkl",  
28            "mno",  
29            "pqrs", 
30            "tuv",  
31            "wxyz"  
32        };
33        solve(0,digits,mapping);
34        return ans;
35    }
36};