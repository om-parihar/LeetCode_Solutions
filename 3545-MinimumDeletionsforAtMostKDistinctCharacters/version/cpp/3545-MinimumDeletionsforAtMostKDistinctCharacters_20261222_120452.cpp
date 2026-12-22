// Last updated: 12/22/2026, 12:04:52 PM
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        int n=s.size();
5        unordered_map<char,int> mp;
6        for(int i=0;i<n;i++){
7            mp[s[i]]++;
8        }
9        if(mp.size()<=k) return 0;
10        int ans=0;
11        while(mp.size()>k){
12            char x;
13            int mn=INT_MAX;
14            for(auto it: mp){
15                if(it.second<mn){
16                    x=it.first;
17                    mn=it.second;
18                }
19            }
20            mp.erase(x);
21            ans+=mn;
22        }
23        return ans;
24    }
25}; 