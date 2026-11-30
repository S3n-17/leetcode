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
    bool isSymmetric(TreeNode* root) {
        vector<int> l = preorderTraversalleft(root->left);
        vector<int> r = preorderTraversalright(root->right);
        
        if(size(l)!=size(r)){
            return false;
        }
        else{
            for(int i=0;i<size(l);i++){
                if(l[i]!=r[i]){
                    return false;
                }
            }
        }
        return true;
    }
    vector<int> preorderTraversalleft(TreeNode *root){
        if(root==NULL){
            return {INT_MIN};
        }
        vector<int> tree;
        tree.push_back(root->val);
        vector<int> l = preorderTraversalleft(root->left);
        vector<int> r = preorderTraversalright(root->right);
        for(auto x : l){
            tree.push_back(x);
        }
        for(auto x : r){
            tree.push_back(x);
        }
        return tree;
    }
    vector<int> preorderTraversalright(TreeNode *root){
        if(root==NULL){
            return {INT_MIN};
        }
        vector<int> tree;       
        vector<int> r = preorderTraversalright(root->right);
        vector<int> l = preorderTraversalleft(root->left);
        tree.push_back(root->val);
        for(auto x : r){
            tree.push_back(x);
        }
        for(auto x : l){
            tree.push_back(x);
        }
        return tree;
    }
};
