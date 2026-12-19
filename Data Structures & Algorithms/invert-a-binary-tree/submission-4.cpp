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

// Complete using iteratite DFS
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // visit a node, swap left and right children, process for the children
        if (!root){
            return nullptr;
        }
        stack<TreeNode*> stack;
        // push root onto stack
        stack.push(root);
        while(!stack.empty()){
            // pop the top node
            TreeNode* node = stack.top();
            stack.pop();
            // swap the left and right children
            swap(node->left, node->right);
            // if left child exists, push onto the stack
            if (node->left){
                stack.push(node->left);
            }
            // if right child exists, push onto the stack
            if (node->right){
                stack.push(node->right);
            }
        }
        return root;
    }
};
