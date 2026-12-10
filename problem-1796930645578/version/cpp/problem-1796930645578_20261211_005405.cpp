// Last updated: 12/11/2026, 12:54:05 AM
1class Solution {
2public:
3    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
4        unordered_map<int,int> mp;
5        for(int a: nums1){
6            for(int b: nums2){
7                mp[a+b]++;
8            }
9        }
10        int cnt=0;
11        for(int c:nums3){
12            for(int d: nums4){
13                auto it = mp.find(-(c+d));
14                if(it!=mp.end()) cnt+=it->second;
15            }
16        }
17        return cnt;
18    }
19};