// Last updated: 12/20/2026, 8:51:03 AM
1class Solution {
2public:
3    long long extremumRatioSum(vector<int>& nums) {
4        int n=nums.size();
5        long long ans=0;
6        long long cnt=1;
7        for(int i=1;i<n;i++){
8            if(nums[i]==nums[i-1]){
9                cnt++;
10            }
11            else{
12                ans+=(cnt*(cnt+1))/2;
13                cnt=1;
14            }
15        }
16        ans+=(cnt*(cnt+1))/2;
17        return ans;
18    }
19};
20
21
22
23
24// class Solution {
25// public:
26//     long long extremumRatioSum(vector<int>& nums) {
27//         int n=nums.size();
28//         vector<int> mn(n);
29//         vector<int> mx(n);
30//         long long ans=0;
31//         int mi=nums[0];
32//         int ma=nums[n-1];
33//         for(int i=0;i<n;i++){
34//             mi=min(mi,nums[i]);
35//             mn[i]=mi;
36//         }
37//         for(int i=n-1;i>=0;i--){
38//             ma=max(ma,nums[i]);
39//             mx[i]=ma;
40//         }
41//         for(int i=0;i<n;i++){
42//             ans+=(mx[i]-mn[i]);
43//         }
44//         return ans;
45//     }
46// };
47
48