// Last updated: 12/26/2026, 10:21:13 PM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        int n=bulbs.size();
5        vector<int> ans;
6        unordered_map<int,int> mp;
7        for(int i=0;i<n;i++){
8            mp[bulbs[i]]++;
9        }
10        for(auto it:mp){
11            if(it.second%2!=0) ans.push_back(it.first);
12        }
13        sort(ans.begin(),ans.end());
14        return ans;
15    }
16};