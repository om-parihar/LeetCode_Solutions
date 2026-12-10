// Last updated: 12/10/2026, 11:48:25 PM
1class Solution {
2public:
3    // void reverse(vector<int>& ans){
4    //     int i=0;
5    //     int j=ans.size()-1;
6    //     while(i<=j){
7    //         swap(ans[i],ans[j]);
8    //         i++;
9    //         j--;
10    //     }
11    // }
12    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
13        int n=arr.size();
14        priority_queue<pair<int,int>> pq;
15        for(auto it: arr){
16            pq.push({abs(it-x),it});
17            if(pq.size()>k) pq.pop();
18        }
19        vector<int> ans;
20        while(!pq.empty()){
21            ans.push_back(pq.top().second);
22            pq.pop();
23        }
24        sort(ans.begin(),ans.end());
25        return ans;
26    }
27};