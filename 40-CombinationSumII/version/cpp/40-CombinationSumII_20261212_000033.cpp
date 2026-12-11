// Last updated: 12/12/2026, 12:00:33 AM
1class Solution {
2public:
3    void find(int idx, int target, vector<int> &candidate, vector<vector<int>> &ans, vector<int> &ds ){
4        if(target==0){
5            ans.push_back(ds);
6            return;
7        }
8        for(int i=idx;i<candidate.size();i++){
9            if(i>idx && candidate[i]==candidate[i-1]) continue;
10            if(candidate[i]>target) break;
11            ds.push_back(candidate[i]);
12            find(i+1,target-candidate[i],candidate,ans,ds);
13            ds.pop_back();
14        }
15    } 
16public:
17    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
18        sort(candidates.begin(),candidates.end());
19        vector<vector<int>> ans;
20        vector<int> ds;
21        find(0,target,candidates,ans,ds);
22        return ans;
23    }
24};