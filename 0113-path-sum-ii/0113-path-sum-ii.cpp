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
vector<int> path;
vector<vector<int>> ans;
int sum;
void solve(TreeNode* root,int targetSum,vector<int>& path,vector<vector<int>>& ans,int sum){
    if(root == nullptr){
        return;
    }
    path.push_back(root->val);
    sum += root->val;
    if(root->left == nullptr && root->right == nullptr){
        if(sum == targetSum){
            ans.push_back(path);
        }
    }
    else{
        solve(root->left,targetSum,path,ans,sum);
        solve(root->right,targetSum,path,ans,sum);
    }
    path.pop_back();
}
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
     solve(root,targetSum,path,ans,sum);
     return ans;   
    }
};