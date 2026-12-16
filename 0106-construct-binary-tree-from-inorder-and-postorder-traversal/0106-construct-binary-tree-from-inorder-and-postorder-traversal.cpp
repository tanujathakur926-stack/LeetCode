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
    int idx;

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> mp;

        for(int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        idx = postorder.size() - 1;

        return solve(inorder, 0, inorder.size()-1, postorder, mp);
    }

    TreeNode* solve(vector<int>& inorder, int start, int end,
                    vector<int>& postorder,
                    unordered_map<int,int>& mp) {

        if(start > end) return NULL;

        int val = postorder[idx--];
        TreeNode* root = new TreeNode(val);

        int pos = mp[val];

        root->right = solve(inorder, pos+1, end, postorder, mp);
        root->left = solve(inorder, start, pos-1, postorder, mp);

        return root;
    }
};
