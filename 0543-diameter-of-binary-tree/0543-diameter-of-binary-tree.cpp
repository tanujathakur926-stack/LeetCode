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
    int height(TreeNode*root){
        if(root==NULL){
            return 0;
        }
        int left=height(root->left);
        int right=height(root->right);
        return 1+max(right,left);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {

        if(root==NULL){
            return 0;
        }
        int lefti=height(root->left);
        int righti=height(root->right);
        int curr=lefti+righti;
        int left_dia=diameterOfBinaryTree(root->left);
        int right_dia=diameterOfBinaryTree(root->right);
        return max(curr,max(left_dia,right_dia));

        
    }
};