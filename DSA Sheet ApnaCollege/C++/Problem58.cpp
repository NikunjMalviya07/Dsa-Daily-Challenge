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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,unsigned long long>> q;
        int maxWidth = 0;
        q.push({root , 0});

        while(!q.empty()) {
            int sz = q.size();
            unsigned long long stI = q.front().second;
            unsigned long long edI = q.back().second;

            maxWidth = max(maxWidth , (int)(edI - stI + 1));

            for(int i = 0 ; i < sz ; i++) {
                auto temp = q.front();
                if(temp.first->left != NULL) q.push({temp.first->left , 2*temp.second + 1});
                if(temp.first->right != NULL) q.push({temp.first->right , 2*temp.second + 2});
                q.pop();
            }
        }

        return maxWidth;
    }
};