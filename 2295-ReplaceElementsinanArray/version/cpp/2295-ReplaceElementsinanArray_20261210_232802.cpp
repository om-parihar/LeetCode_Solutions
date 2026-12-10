// Last updated: 12/10/2026, 11:28:02 PM
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        int n=nums.size();
5        unordered_map<int,int> mp;
6        for(int i=0;i<n;i++){
7            mp[nums[i]]=i;
8        }
9        for(int i=0;i<operations.size();i++){
10            if(mp.find(operations[i][0])!=mp.end()){
11                nums[mp[operations[i][0]]]=operations[i][1];
12                mp[operations[i][1]]=mp[operations[i][0]];
13            }
14        }
15        return nums;
16    }
17};