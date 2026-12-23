// Last updated: 12/23/2026, 7:00:26 PM
1class Solution1 {
2public:
3    long long count(int idx, string& s, vector<long long> &dp){
4        if(idx==s.size()) return 0;
5        if(dp[idx]!=-1) return dp[idx];
6        long long ans=0;
7        vector<int> freq(26,0);
8        int distinct=0;
9        for(int i=idx;i<s.size();i++){
10            if(freq[s[i]-'a']==0){
11                freq[s[i]-'a']++;
12                distinct++;
13            }
14            ans+=distinct;
15        }
16        return dp[idx]=ans+count(idx+1,s,dp);
17    }
18    long long appealSum(string s) {
19        int n=s.size();
20        vector<long long> dp(n+1,-1);
21        return count(0,s,dp);
22    }
23};
24
25
26class Solution {
27public:
28    long long solve(int idx, string& s, vector<int>& last, vector<long long>& dp) {
29        if(idx == s.size()) return 0;
30
31        if(dp[idx] != -1) return dp[idx];
32
33        int prev = last[s[idx] - 'a'];
34
35        long long contribution = 1LL * (idx - prev) * (s.size() - idx);
36
37        last[s[idx] - 'a'] = idx;
38
39        return dp[idx] = contribution + solve(idx + 1, s, last, dp);
40    }
41
42    long long appealSum(string s) {
43        int n = s.size();
44
45        vector<int> last(26, -1);
46        vector<long long> dp(n, -1);
47
48        return solve(0, s, last, dp);
49    }
50};