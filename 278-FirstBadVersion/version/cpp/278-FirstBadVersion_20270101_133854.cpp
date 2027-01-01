// Last updated: 1/1/2027, 1:38:54 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int s=1;
8        long long e=n;
9        int a=0;
10        while(s<=e){
11            int mid=(s+e)/2;
12            if(isBadVersion(mid)){
13                a=mid;
14                e=mid-1;
15            }
16            else{
17                s=mid+1;
18            }
19        }
20        return a;
21    }
22};