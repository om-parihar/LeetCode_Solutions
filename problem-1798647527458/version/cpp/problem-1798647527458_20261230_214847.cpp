// Last updated: 12/30/2026, 9:48:47 PM
1/*
2// Definition for a Node.
3class Node {
4public:
5    int val;
6    vector<Node*> children;
7
8    Node() {}
9
10    Node(int _val) {
11        val = _val;
12    }
13
14    Node(int _val, vector<Node*> _children) {
15        val = _val;
16        children = _children;
17    }
18};
19*/
20
21class Solution {
22public:
23    vector<vector<int>> levelOrder(Node* root) {
24        vector<vector<int>> ans;
25        if(root==NULL) return ans;
26        queue<pair<Node*,int>> q;
27        q.push({root,root->val});
28        while(!q.empty()){
29            int size=q.size();
30            vector<int> temp;
31            for(int i=0;i<size;i++){
32                Node* curr=q.front().first;
33                q.pop();
34                temp.push_back(curr->val);
35                for(Node* child:curr->children){
36                    if(child!=NULL){
37                        q.push({child,child->val});
38                    }
39                }
40            }
41            ans.push_back(temp);
42        }
43        return ans;
44    }
45};