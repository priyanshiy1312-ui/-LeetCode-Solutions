/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Serialize: Tree to String
    void serializeHelper(TreeNode* root, string& s) {

        if(root == nullptr) {
            s += "null,";
            return;
        }

        s += to_string(root->val) + ",";

        serializeHelper(root->left, s);

        serializeHelper(root->right, s);
    }

    string serialize(TreeNode* root) {

        string s = "";

        serializeHelper(root, s);

        return s;
    }


    // Deserialize: String to Tree
    TreeNode* deserializeHelper(vector<string>& nodes, int& i) {

        if(nodes[i] == "null") {
            i++;
            return nullptr;
        }

        // Create node
        TreeNode* root = new TreeNode(stoi(nodes[i]));

        i++;

        // Build left subtree
        root->left = deserializeHelper(nodes, i);

        // Build right subtree
        root->right = deserializeHelper(nodes, i);

        return root;
    }

    TreeNode* deserialize(string data) {

        vector<string> nodes;

        stringstream ss(data);
        string temp;

        while(getline(ss, temp, ',')) {
            nodes.push_back(temp);
        }

        int i = 0;

        return deserializeHelper(nodes, i);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));