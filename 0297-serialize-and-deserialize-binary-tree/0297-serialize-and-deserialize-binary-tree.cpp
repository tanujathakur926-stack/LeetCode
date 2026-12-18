
class Codec {
public:

    string serialize(TreeNode* root) {
        if(root == NULL) {
            return "";
        }

        string s;

        queue<TreeNode*> q;
        q.push(root);

        s.append(to_string(root->val));
        s.append(",");

        while(!q.empty()) {
            TreeNode* temp = q.front();

            if(temp->left != NULL) {
                q.push(temp->left);
                s.append(to_string(temp->left->val));
                s.append(",");
            }
            else {
                s.append("NULL,");
            }

            if(temp->right != NULL) {
                q.push(temp->right);
                s.append(to_string(temp->right->val));
                s.append(",");
            }
            else {
                s.append("NULL,");
            }

            q.pop();
        }

        return s;
    }

    TreeNode* deserialize(string data) {

        if(data == "") {
            return NULL;
        }

        stringstream ss(data);
        string val;

        getline(ss, val, ',');
        TreeNode* root = new TreeNode(stoi(val));

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();

            if(getline(ss, val, ',')) {
                if(val != "NULL") {
                    temp->left = new TreeNode(stoi(val));
                    q.push(temp->left);
                }
            }

            if(getline(ss, val, ',')) {
                if(val != "NULL") {
                    temp->right = new TreeNode(stoi(val));
                    q.push(temp->right);
                }
            }
        }

        return root;
    }
};
