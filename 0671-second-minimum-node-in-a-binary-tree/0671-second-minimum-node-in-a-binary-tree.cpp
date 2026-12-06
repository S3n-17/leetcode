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
    int findSecondMinimumValue(TreeNode* root) {
        if(root==NULL){
            return -1;
        }
        if(root->left == NULL && root->right == NULL){
            return -1;
        }
        int l = root->left->val;
        int r = root->right->val;
        if(l == root->val){
            l = findSecondMinimumValue(root->left);
        }
        if(r == root->val){
            r = findSecondMinimumValue(root->right);
        }
        if(l == -1){
            return r;
        }
        else if(r == -1){
            return l;
        }
        else{
            return min(l,r);
        }
    }
};