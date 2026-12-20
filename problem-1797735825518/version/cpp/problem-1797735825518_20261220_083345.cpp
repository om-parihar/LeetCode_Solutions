// Last updated: 12/20/2026, 8:33:45 AM
1class Solution {
2public:
3    int calculateScore(string word, string chars, vector<int>& limits) {
4        int n=chars.size();
5        int ans=0;
6        for(int i=0;i<n;i++){
7            int val=limits[i];
8            int cnt=0;
9            for(int j=0;j<word.size();j++){
10                if(chars[i]==word[j]){
11                    cnt++;
12                }
13            }
14            if(cnt>=val){
15                ans+=val;
16            }
17            else{
18                ans+=cnt;
19            }
20        }
21        return ans;
22    }
23};