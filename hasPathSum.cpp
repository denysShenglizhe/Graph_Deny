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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==nullptr){return false;}
        if(root->val== targetSum && root->left==nullptr && root->right==nullptr){
            return true;
        }
        TreeNode* l=root->left;
        TreeNode* r=root->right;
        bool one =false,two=false;
        if(l!=nullptr){
            one=hasPathSum(l,targetSum-root->val);
        }
        if(r!=nullptr){
            two=hasPathSum(r,targetSum-root->val);
        }
        return one||two;
        
    }
};