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
    vector<int> rightSideView(TreeNode* root) {
        if (!root) return vector<int>{};

        vector<int> ans; queue<TreeNode*> q; q.push(root);
        while (!q.empty()) {
            int cur = q.size();
            for (int i=0; i<cur; i++) {
                TreeNode* p = q.front(); q.pop();
                if (i==0) ans.push_back(p->val); 
                if (p->right) q.push(p->right); 
                if (p->left) q.push(p->left);
            }
        } return ans;
    }
};
