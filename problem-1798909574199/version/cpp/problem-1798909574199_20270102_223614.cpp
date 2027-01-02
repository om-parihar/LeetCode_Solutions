// Last updated: 1/2/2027, 10:36:14 PM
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
14    vector<double> averageOfLevels(TreeNode* root) {
15        vector<double> ans;
16        queue<TreeNode*> q;
17        q.push(root);
18        while(!q.empty()){
19            int sz=q.size();
20            double sum=0;
21            double c=0;
22            for(int i=0;i<sz;i++){
23                sum+=q.front()->val;
24                c++;
25                TreeNode* node=q.front();
26                q.pop();
27                if(node->left) q.push(node->left);
28                if(node->right) q.push(node->right);
29            }
30            ans.push_back(sum/c);
31        }
32        return ans;
33    }
34};