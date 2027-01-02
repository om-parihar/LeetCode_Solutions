// Last updated: 1/2/2027, 4:32:05 PM
1class Solution {
2public:
3    int secondHighest(string s) {
4        int n=s.size();
5        set<int> st;
6        for(int i=0;i<n;i++){
7            if(s[i]>='0' && s[i]<='9'){
8                st.insert(s[i]-'0');
9            }
10        }
11        int mx=INT_MIN;
12        int smx=INT_MIN;
13        for(int i:st){
14            if(i>mx){
15                smx=mx;
16                mx=i;
17            }
18        }
19        if(smx==INT_MIN || smx==mx) return -1;
20        return smx;
21    }
22};