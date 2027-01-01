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
    int cameras = 0;

    int solve(TreeNode* root) {

        if (root == nullptr) {
            return 2;
        }

        int left = solve(root->left);
        int right = solve(root->right);

        // If any child needs a camera
        if (left == 0 || right == 0) {
            cameras++;
            return 1;
        }

        // If any child has a camera
        if (left == 1 || right == 1) {
            return 2;
        }

        // Both children are covered, but have no camera
        return 0;
    }

    int minCameraCover(TreeNode* root) {

        if (solve(root) == 0) {
            cameras++;
        }

        return cameras;
    }
};