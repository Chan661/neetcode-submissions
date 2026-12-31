/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        if (!root->left && !root->right) return root->val;

        stack<TreeNode*> s; s.push(root);
        TreeNode* cur = root; while (cur->left) s.push(cur = cur->left); //at smallest

        while (k > 0) {
            cur = s.top(); s.pop(); k--; if (k == 0) break; //cut short
            if (cur->right) {
                s.push(cur = cur->right);
                while (cur->left) s.push(cur = cur->left); //guaranteed unvisited?
            }
        } return cur->val;
    }
};
