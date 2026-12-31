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

    TreeNode* build(vector<int>& preorder, vector<int>& inorder,
                    int& preIndex, int inStart, int inEnd) {

        // Base condition
        if(inStart > inEnd) {
            return nullptr;
        }

        // First element of preorder is the root
        int element = preorder[preIndex];
        preIndex++;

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

        // Build left subtree
        root->left = build(preorder, inorder,
                           preIndex, inStart, position - 1);

        // Build right subtree
        root->right = build(preorder, inorder,
                            preIndex, position + 1, inEnd);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        int preIndex = 0;

        return build(preorder, inorder, preIndex,
                     0, inorder.size() - 1);
    }
};