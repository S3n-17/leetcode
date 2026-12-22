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
    int sumOfLeftLeaves(TreeNode* root) {
        if(root==NULL){
            return 0;
        }

        int s=0;
        TreeNode* l=root->left;
        TreeNode* r=root->right;

        if(l!=NULL){
            if(l->left==NULL && l->right==NULL){
                s+=l->val;
            }
        }

        return s+sumOfLeftLeaves(root->left)+sumOfLeftLeaves(root->right);
    }
};