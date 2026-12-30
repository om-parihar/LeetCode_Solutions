// Last updated: 12/30/2026, 9:55:22 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<int> largestValues(TreeNode* root) {
15        vector<int> ans;
16        if(root==NULL) return ans;
17        queue<TreeNode*> q;
18        q.push(root);
19        while(!q.empty()){
20            int sz=q.size();
21            int mx=INT_MIN;
22            for(int i=0;i<sz;i++){
23                TreeNode* curr=q.front();
24                q.pop();
25                mx=max(mx,curr->val);
26                if(curr->left) q.push(curr->left);
27                if(curr->right) q.push(curr->right);
28            }
29            ans.push_back(mx);
30        }
31        return ans;
32    }
33};