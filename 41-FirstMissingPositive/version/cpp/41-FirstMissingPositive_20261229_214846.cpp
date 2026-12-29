// Last updated: 12/29/2026, 9:48:46 PM
1class Solution {
2public:
3    int firstMissingPositive(vector<int>& nums) {
4        int n=nums.size();
5        for(int i=0;i<n;i++){
6            while(nums[i]>0 && nums[i]<=n && nums[i]!=nums[nums[i]-1]){
7                swap(nums[i],nums[nums[i]-1]);
8            }
9        }
10        for(int i=0;i<n;i++){
11            if(nums[i]!=i+1){
12                return i+1;
13            }
14        }
15        return n+1;
16    }
17};