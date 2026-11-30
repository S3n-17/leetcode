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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> ptree = preorderTraversal(p);
        vector<int> qtree = preorderTraversal(q);
        if(size(ptree)!=size(qtree)){
            return false;
        }
        else{
            for(int i=0;i<size(ptree);i++){
                if(ptree[i]!=qtree[i]){
                    return false;
                }
            }
        }
        return true;
    }
    vector<int> preorderTraversal(TreeNode *root){
        if(root==NULL){
            return {INT_MIN};
        }
        vector<int> tree;
        tree.push_back(root->val);
        vector<int> l = preorderTraversal(root->left);
        vector<int> r = preorderTraversal(root->right);
        for(auto x : l){
            tree.push_back(x);
        }
        for(auto x : r){
            tree.push_back(x);
        }
        return tree;
    }
};
