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
    void preorder(TreeNode*root,vector<int>&v){
        if(root==NULL){
            return ;
        }
        preorder(root->left,v);
        v.push_back(root->val);
        preorder(root->right,v);   
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int>v;
        preorder(root,v);
        
        unordered_set<int> st;

    for(int i = 0; i < v.size(); i++) {
        int rem = k - v[i];

        if(st.find(rem) != st.end()) {
            return true;
        }

        st.insert(v[i]);
    }

    return false;
        
        
    }
};