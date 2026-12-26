// Leetcode : Lowest Common Ancestor of a Binary Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:

    TreeNode* find(TreeNode* root , TreeNode* p , TreeNode* q) {
        if(root == NULL) return NULL;
        if(root->val == p->val || root->val == q->val) return root;
        
        TreeNode* leftLca = find(root->left , p , q);
        TreeNode* rightLca = find(root->right , p , q);

        if(leftLca == NULL && rightLca == NULL) {return NULL;}
        if(leftLca != NULL && rightLca != NULL) return root;

        if(leftLca != NULL) return leftLca;
        if(rightLca != NULL) return rightLca;
        
        return root;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return find(root , p , q);
    }
};