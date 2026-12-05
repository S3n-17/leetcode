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
    vector<string> binaryTreePaths(TreeNode* root) {
        if(root==NULL){
            return {};
        }
        if(root->left==NULL && root->right==NULL) {
            return {to_string(root->val)};
        }
        vector<string> res;
        vector<string> l,r ;
        l=binaryTreePaths(root->left);
        r=binaryTreePaths(root->right);
        for( auto x : l){
            res.push_back(to_string(root->val)+"->"+x);
        }
        for( auto x : r){
            res.push_back(to_string(root->val)+"->"+x);
        }
        return res;
    }
};