// Solved Maximum Level Sum of a Binary Tree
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
    int find(TreeNode* root) {
        int level = 1;
        int ans = 1;
        queue<TreeNode*> q;
        q.push(root);
        int maxSum = INT_MIN;

        while(!q.empty()) {
            int n = q.size();
            int currSum = 0;
            while(n > 0) {
                TreeNode* temp = q.front();
                currSum += temp->val;
                if(temp->left != NULL) q.push(temp->left);
                if(temp->right != NULL) q.push(temp->right);
                q.pop();
                n--;
            }

            if(currSum > maxSum) {
                maxSum = currSum;
                ans = level;
            }

            level++;
        }

        return ans;
    }
    int maxLevelSum(TreeNode* root) {
        return find(root);
    }
};