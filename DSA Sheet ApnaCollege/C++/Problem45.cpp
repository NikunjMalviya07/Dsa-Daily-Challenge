// Leetcode : 572 

class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot, bool match = false) {
        if (root == NULL && subRoot == NULL) {
            return true;
        }
        if (root == NULL || subRoot == NULL) {
            return false;
        }

        if (root->val == subRoot->val &&
            isSubtree(root->left, subRoot->left, true) &&
            isSubtree(root->right, subRoot->right, true)) {
            return true;
        }

        if (match) return false;

        return isSubtree(root->left, subRoot, false) ||
               isSubtree(root->right, subRoot, false);
    }
};