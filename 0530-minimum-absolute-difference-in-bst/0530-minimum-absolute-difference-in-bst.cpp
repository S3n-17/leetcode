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
    int getMinimumDifference(TreeNode* root) {
        int i;
        vector<int> tree = arr(root);
        int min=tree[1]-tree[0];
        for(i=1;i<size(tree)-1;i++){
            if(tree[i+1]-tree[i]<min){
                min=tree[i+1]-tree[i];
            }
        }
        return min;
    }
    vector<int> arr(TreeNode* root){
        if(root==NULL){
            return {};
        }
        vector<int> tree;
        vector<int> l = arr(root->left);
        for( auto x : l){
            tree.push_back(x);
        }
        tree.push_back(root->val);
        vector<int> r = arr(root->right);
        for( auto x : r){
            tree.push_back(x);
        }
        return tree;
    }
};