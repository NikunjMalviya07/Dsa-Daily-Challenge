//Leetocode 116
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(root == NULL) return NULL;

        queue<Node*> q;
        q.push(root);

        while(!q.empty()) {
            int size = q.size();
            Node* temp1 = q.front();
            q.pop();
            
            if(temp1->left != NULL) q.push(temp1->left);
            if(temp1->right != NULL) q.push(temp1->right);
            
            for(int i = 0 ; i < size - 1 ; i++) {
                Node* temp2 = q.front();
                q.pop();
                temp1 -> next = temp2;
                temp1 = temp2;

                if(temp2->left != NULL) q.push(temp2->left);
                if(temp2->right != NULL) q.push(temp2->right);

            }
        }

        return root;
    }
};