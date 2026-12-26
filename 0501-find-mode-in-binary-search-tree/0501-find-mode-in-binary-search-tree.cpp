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
    vector<int> findMode(TreeNode* root) {
        vector<int> tree = bst(root);
        sort(tree.begin(),tree.end());
        unordered_map<int,int> mp;
        for(auto x : tree){
            mp[x]++;
        }
        int mx=0;
        vector<int> res;
        for(auto x : mp){
            mx=max(mx,x.second);
        }
        for(auto x : mp){
            if(x.second==mx){
                res.push_back(x.first);
            }
        }
        return res;
    }
    vector<int> bst(TreeNode* root){
        if(root==NULL){
            return {};
        }
        vector<int> v;
        for(auto x : bst(root->left)){
            v.push_back(x);
        }
        v.push_back(root->val);
        for(auto x : bst(root->right)){
            v.push_back(x);
        }
        return v;
    }
};