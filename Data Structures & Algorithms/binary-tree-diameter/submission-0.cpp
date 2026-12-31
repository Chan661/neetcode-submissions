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

class Solution { //diameter = left depth + right depth at any node
public:
    int diameterHelper(TreeNode* root, vector<int>& max_d) {
        if (!root) return -1;

        int left_max = diameterHelper(root->left, max_d);
        int right_max = diameterHelper(root->right, max_d);
        max_d[0] = std::max(max_d[0], 1+left_max + 1+right_max);
        return 1 + std::max(left_max, right_max);
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        vector<int> max_d = {-1};
        diameterHelper(root, max_d);
        return max_d[0];
    }
};
