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

#include<queue>

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root) return vector<vector<int>>{};

        vector<vector<int>> ans;
        queue<TreeNode*> q; q.push(root);
        while (!q.empty()) {
            vector<int> cur; int cur_size = q.size();
            for (int i=0; i<cur_size; i++) {
                TreeNode* p = q.front();
                cur.push_back(p->val);
                if (p->left) q.push(p->left); if (p->right) q.push(p->right); 
                q.pop();
            } ans.push_back(cur);
        } return ans;
    }
};
