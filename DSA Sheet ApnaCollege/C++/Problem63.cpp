// Leetcode : 230 : Kth Smallest Element in a BST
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
    stack<TreeNode*> s;
    void find(TreeNode* root) {
        while(root != NULL) {
            s.push(root);
            root = root->left;
        }
    }

    int kthSmallest(TreeNode* root, int k) {
        find(root);
        int ans;

        int n = 1;
        while(n != k+1) {
            TreeNode* temp = s.top();
            s.pop();
            ans = temp->val;
            n++;
            if(temp->right != NULL) {
                find(temp->right);
            }
        }

        return ans;
    }
};