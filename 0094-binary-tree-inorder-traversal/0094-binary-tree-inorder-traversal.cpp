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
    vector<int> inorderTraversal(TreeNode* root) {
        if(root==NULL){
            return {};
        }
        vector<int> tree;
        vector<int> l=inorderTraversal(root->left);
        vector<int> r=inorderTraversal(root->right);
        
        for(auto x : l){
            tree.push_back(x);
        }
        tree.push_back(root->val);
        for(auto x : r){
            tree.push_back(x);
        }
        
        return tree;
    }
};