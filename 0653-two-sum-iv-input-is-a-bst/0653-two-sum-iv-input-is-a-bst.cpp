
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        stack<TreeNode*> s1, s2;

        TreeNode* curr1 = root;
        TreeNode* curr2 = root;

        // Initialize ascending iterator
        while(curr1 != NULL) {
            s1.push(curr1);
            curr1 = curr1->left;
        }

        // Initialize descending iterator
        while(curr2 != NULL) {
            s2.push(curr2);
            curr2 = curr2->right;
        }

        while(!s1.empty() && !s2.empty()) {
            TreeNode* a = s1.top();
            TreeNode* b = s2.top();

            if(a == b) return false;

            int sum = a->val + b->val;

            if(sum == k) return true;

            if(sum < k) {
                // Move ascending iterator forward
                s1.pop();
                curr1 = a->right;

                while(curr1 != NULL) {
                    s1.push(curr1);
                    curr1 = curr1->left;
                }
            }
            else {
                // Move descending iterator backward
                s2.pop();
                curr2 = b->left;

                while(curr2 != NULL) {
                    s2.push(curr2);
                    curr2 = curr2->right;
                }
            }
        }

        return false;
    }
};
