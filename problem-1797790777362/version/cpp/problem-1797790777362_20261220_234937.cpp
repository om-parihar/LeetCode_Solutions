// Last updated: 12/20/2026, 11:49:37 PM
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
14    pair<int,int> solve(TreeNode* root){
15        if(root==NULL) return {0,0};
16        auto left=solve(root->left);
17        auto right=solve(root->right);
18
19        int rob=root->val+left.second+right.second;
20        int skip=max(left.first,left.second)+max(right.first,right.second);
21        return {rob,skip};
22    }
23    int rob(TreeNode* root) {
24        auto ans=solve(root);
25        return max(ans.first,ans.second);
26    }
27};