// Leetcode 101 : isSymmetric

class Solution {
public:

    bool checkIsSymmetric(TreeNode* leftNode , TreeNode* rightNode) {
        if(leftNode == NULL && rightNode == NULL) {
            return true;
        }

        if(leftNode == NULL || rightNode == NULL) {
            return false;
        }

        if(leftNode->val != rightNode->val) {
            return false;
        }

           if(leftNode->val == rightNode->val) {
                return checkIsSymmetric(leftNode->left, rightNode->right) &&
                       checkIsSymmetric(leftNode->right, rightNode->left);
            }

        return true;
    }

    bool isSymmetric(TreeNode* root) {

        if(root == NULL) {
            return true;
        }

        return checkIsSymmetric(root->left, root->right);
    }
};