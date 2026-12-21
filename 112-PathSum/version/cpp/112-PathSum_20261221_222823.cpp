// Last updated: 12/21/2026, 10:28:23 PM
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
14    bool solve(TreeNode* root, int targetSum, int sum){
15        if(root==NULL) return false;
16        sum+=root->val;
17        if(root->left==NULL && root->right==NULL) return sum==targetSum;
18        bool x=solve(root->left,targetSum,sum);
19        bool y=solve(root->right,targetSum,sum);
20        return x||y;
21    }
22    bool hasPathSum(TreeNode* root, int targetSum) {
23        return solve(root,targetSum,0);
24    }
25};