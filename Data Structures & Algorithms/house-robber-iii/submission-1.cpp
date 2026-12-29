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
    unordered_map<TreeNode*,int> dp;
    int rob(TreeNode* root) {
        // root taken 
        if (root==nullptr) return 0;
        if (dp.count(root)) return dp[root];
        int maxi = INT_MIN;
        int fromLLchild = 0,fromLRchild = 0,fromLLLchild = 0,fromLLRchild = 0,fromLRLchild = 0,fromLRRchild = 0;
        if (root->left!=nullptr){
            if (root->left->left!=nullptr) fromLLchild = rob(root->left->left);
            if (root->left->right!=nullptr) fromLRchild = rob(root->left->right);
            if (root->left->left!=nullptr){
                if (root->left->left->left!=NULL ) fromLLLchild = rob(root->left->left->left);
                if (root->left->left->right!=NULL) fromLLRchild = rob(root->left->left->right);
            }
            if (root->left->right!=nullptr){
                if (root->left->right->left!=NULL) fromLRLchild = rob(root->left->right->left);
                if (root->left->right->right!=NULL) fromLRRchild = rob(root->left->right->right);
            }
        }
        int fromRLchild = 0,fromRRchild = 0,fromRLLchild = 0,fromRLRchild = 0,fromRRLchild = 0,fromRRRchild = 0;
        if (root->right!=nullptr){
            if (root->right->left!=nullptr) fromRLchild = rob(root->right->left);
            if (root->right->right!=nullptr) fromRRchild = rob(root->right->right);
            if (root->right->left!=nullptr){
                if (root->right->left->left!=NULL ) fromRLLchild = rob(root->right->left->left);
                if (root->right->left->right!=NULL) fromRLRchild = rob(root->right->left->right);
            }
            if (root->right->right!=nullptr){
                if (root->right->right->left!=NULL) fromRRLchild = rob(root->right->right->left);
                if (root->right->right->right!=NULL) fromRRRchild = rob(root->right->right->right);
            }
        }

        int fromleftSideMax = max({fromLLchild+fromLRchild,fromLLchild+fromLRLchild+fromLRRchild,fromLRchild+fromLLLchild+fromLLRchild,fromLLLchild+fromLLRchild+fromLRLchild+fromLRRchild});
        int fromrightSideMax = max({fromRLchild+fromRRchild,fromRLchild+fromRRLchild+fromRRRchild,fromRRchild+fromRLLchild+fromRLRchild,fromRLLchild+fromRLRchild+fromRRLchild+fromRRRchild});


        maxi = root->val+fromleftSideMax+fromrightSideMax;
        maxi = max(maxi,rob(root->left)+rob(root->right));
        return dp[root] =  maxi;


    }
};