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
    int ans = INT_MAX;
    int prev = -1;

    void inorder(TreeNode* root) {
        if (root == NULL) {
            return;
        }

        // 1. Visit left subtree
        inorder(root->left);

        // 2. Compare current node with previous node
        if (prev != -1) {
            ans = min(ans, root->val - prev);
        }

        // 3. Update previous value
        prev = root->val;

        // 4. Visit right subtree
        inorder(root->right);
    }

    int getMinimumDifference(TreeNode* root) {
        inorder(root);
        return ans;
    }
};