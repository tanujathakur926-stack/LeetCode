class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {

        if(root == NULL){
            return new TreeNode(val);
        }

        TreeNode* temp = root;

        while(true){

            if(temp->val < val){

                if(temp->right == NULL){
                    temp->right = new TreeNode(val);
                    break;
                }
                else{
                    temp = temp->right;
                }

            }
            else{

                if(temp->left == NULL){
                    temp->left = new TreeNode(val);
                    break;
                }
                else{
                    temp = temp->left;
                }
            }
        }

        return root;
    }
};