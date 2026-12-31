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

    TreeNode* build(vector<int>& inorder, vector<int>& postorder,
                    int& postIndex, int inStart, int inEnd) {

        // Base condition
        if(inStart > inEnd) {
            return nullptr;
        }

        // Last element of postorder is the root
        int element = postorder[postIndex];
        postIndex--;

        // Create root node
        TreeNode* root = new TreeNode(element);

        // Find root in inorder
        int position = -1;

        for(int i = inStart; i <= inEnd; i++) {
            if(inorder[i] == element) {
                position = i;
                break;
            }
        }

        // Build right subtree FIRST
        root->right = build(inorder, postorder,
                            postIndex, position + 1, inEnd);

        // Build left subtree
        root->left = build(inorder, postorder,
                           postIndex, inStart, position - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        int postIndex = postorder.size() - 1;

        return build(inorder, postorder, postIndex,
                     0, inorder.size() - 1);
    }
};