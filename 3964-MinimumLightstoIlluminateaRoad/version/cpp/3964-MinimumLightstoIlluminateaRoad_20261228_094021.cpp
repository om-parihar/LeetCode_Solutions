// Last updated: 12/28/2026, 9:40:21 AM
1class Solution1 {
2public:
3    int minLights(vector<int>& lights) {
4        int n=lights.size();
5        vector<int> ans(n,0);
6        for(int i=0;i<n;i++){
7            if(lights[i]>0){
8                int v=lights[i];
9                for(int j=max(0,i-v);j<=min(n-1,i+v);j++){
10                    ans[j]=1;
11                }
12            }
13        }
14        int cnt=0;
15        for(int i=0;i<n;){
16            if(ans[i]==1){
17                i++;
18            }
19            else{
20                cnt++;
21                i+=3;
22            }
23        }
24        return cnt;
25    }
26};
27
28
29
30class Solution {
31public:
32    int minLights(vector<int>& lights) {
33        int n = lights.size();
34        vector<int> diff(n + 1, 0);
35
36        for (int i = 0; i < n; i++) {
37            if (lights[i] > 0) {
38                int l = max(0, i - lights[i]);
39                int r = min(n - 1, i + lights[i]);
40
41                diff[l]++;
42                diff[r + 1]--;
43            }
44        }
45
46        int sum = 0;
47
48        for (int i = 0; i < n; i++) {
49            sum += diff[i];
50            diff[i] = (sum > 0);
51        }
52
53        int cnt = 0;
54
55        for (int i = 0; i < n;) {
56            if (diff[i] == 1) {
57                i++;
58            } else {
59                cnt++;
60                i += 3;
61            }
62        }
63
64        return cnt;
65    }
66};