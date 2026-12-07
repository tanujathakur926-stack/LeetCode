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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==NULL){
            return ans;
        }
        queue<pair<TreeNode*,pair<int,int>>>qu;
        qu.push({root,{0,0}});
        map<int, map<int, multiset<int>>> mp;
        
        while(!qu.empty()){
            int n=qu.size();
            for( int t=0;t<n;t++){
                auto current = qu.front();
                qu.pop();

                TreeNode* node = current.first;
                int column = current.second.first;
                int row = current.second.second;

                mp[column][row].insert(
                    node->val
                );
                if(node->left!=NULL){
                    qu.push({node->left,{column-1,row+1,}});
                }
                if(node->right!=NULL){
                    qu.push({node->right,{column+1,row+1,}});
                }


        }
        }
         for(auto p : mp){
            vector<int> temp;

            for(auto q : p.second){
                for(auto r : q.second){
                    temp.push_back(r);
                }
            }

            ans.push_back(temp);
        }

        return ans;

        }
    
        
    
};