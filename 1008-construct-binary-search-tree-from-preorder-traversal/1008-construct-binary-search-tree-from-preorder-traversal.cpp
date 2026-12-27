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
    TreeNode*bst(vector<int>&A,int&i,int upper_bound){
        if(i==A.size()||A[i]>upper_bound){
            return NULL;
        }
        TreeNode*temp= new TreeNode(A[i++]);
        temp->left=bst(A,i,temp->val);
        temp->right=bst(A,i,upper_bound);
        return temp;

    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i=0;
        return bst(preorder,i,INT_MAX);
        
    }
};