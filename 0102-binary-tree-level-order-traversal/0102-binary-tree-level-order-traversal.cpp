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
    vector<vector<int>> levelOrder(TreeNode* root) {
          vector<vector<int>>ans;
        queue<TreeNode*>st;
        if(root==NULL){
            return ans;
        }
        st.push(root);
        while(!st.empty()){
            vector<int> level;
            int n=st.size();    
        for( int i=0;i<n;i++){ 
            TreeNode*k=st.front();
            level.push_back(k->val);
            st.pop();
            if(k->left!=NULL){
                st.push(k->left);
            }
            if(k->right!=NULL){
                st.push(k->right);
            }

        }
        ans.push_back(level);
        }
        return ans;
        

        
    }
};