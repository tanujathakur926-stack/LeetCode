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
int p=0;
    TreeNode* inorder(TreeNode*root,int k){
        if(root==NULL){
            return NULL;
        }
       
        TreeNode* lefto=inorder(root->left,k);
        if(lefto!=NULL){
            return lefto;
        }
        p++;
         if(k==p){
            return root;
        }
        return inorder(root->right,k);

    }
    int kthSmallest(TreeNode* root, int k) {
        if(root==NULL){
            return 0;
        }
        TreeNode* temp=inorder(root,k);
        if(temp==NULL){
            return -1;
        }
        return temp->val;
        
    }
};