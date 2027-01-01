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
    int dfs(TreeNode* root,int greaterTillNow){
        if (root==nullptr) return 0;
        int ans = (root->val >= greaterTillNow)?1:0;
        ans+=dfs(root->left,max(greaterTillNow,root->val));
        ans+=dfs(root->right,max(greaterTillNow,root->val));
        return ans;
    }
    int goodNodes(TreeNode* root) {
        return dfs(root,-101);
    }
};
