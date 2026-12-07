
class Solution {
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root==NULL){
            return {};
        }

        if(root->left==NULL && root->right==NULL){
            if(root->val==targetSum){
                return {{root->val}};
            }
            return {};
        }

        vector<vector<int>> l;
        for(auto x : pathSum(root->left,targetSum-root->val)){
            x.insert(x.begin(),root->val);
            l.push_back(x);
        }

        vector<vector<int>> r;
        for(auto x : pathSum(root->right, targetSum-root->val)){
            x.insert(x.begin(),root->val);
            r.push_back(x);
        }

        vector<vector<int>> res;

        for(auto x : l){
            res.push_back(x);
        }

        for(auto x : r){
            res.push_back(x);
        }

        return res;
    }
};
