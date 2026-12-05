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
public: //O(n) & O(1)
    bool dfs(TreeNode* root, long long mini, long long maxi){
        if(root == nullptr) return true;
        // check if root is in range -infinity to +infinity
        if(mini >= root->val || root->val >= maxi) return false;

        return dfs(root->left, mini, root->val) && dfs(root->right, root->val, maxi);
    }
    bool isValidBST(TreeNode* root) {
        return dfs(root, LLONG_MIN, LLONG_MAX);
    }
};