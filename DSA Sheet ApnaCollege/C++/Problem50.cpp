// Leetcode : 1038 Binary Search Tree to Greater Sum Tree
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
    int sum = 0;

    void convert(TreeNode* root) {  
        if(root == NULL) return;

        convert(root->right);
        root->val += sum;
        sum = root->val;
        convert(root->left);

        return;
    }

    TreeNode* bstToGst(TreeNode* root) {
        convert(root);
        return root;
    }
};