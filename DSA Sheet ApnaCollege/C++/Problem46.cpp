// Leetcode Problem 110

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
    int height(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        return max(height(root->left) , height(root->right)) + 1;

    }

    bool check(TreeNode* root) {

        bool leftok = true;
        bool rightok = true;

        if(root->left != NULL) {
            leftok = check(root->left);
        }

        if(root->right != NULL) {
            rightok = check(root->right);
        } 

        int bf = height(root->left) - height(root->right);

        if(bf > 1 || bf < -1) {
            return false;
        }

        if(leftok && rightok) {
            return true;
        }

        return false;
    }

    bool isBalanced(TreeNode* root) {
        if(root == NULL) {
            return true;
        }

        return check(root);
    }
};

// Optimized Code

class Solution {
public:
    int height(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        int l = height(root->left);
        int r = height(root->right);

        if(l ==  -1 || r == -1) return -1;

        int bf =  l - r;

        if(bf > 1 || bf < -1) {
            return -1;
        }

        return max(l , r) + 1;

    }


    bool isBalanced(TreeNode* root) {
        if(root == NULL) {
            return true;
        }

        int ans = height(root);

        if (ans == -1) {
            return false;
        }

        return true;
    }
};