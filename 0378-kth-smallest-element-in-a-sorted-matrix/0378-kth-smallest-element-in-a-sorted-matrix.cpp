class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        vector<int> store;
        for(auto x : matrix){
            for(auto y : x){
                store.push_back(y);
            }
        }
        sort(store.begin(),store.end());
        return store[k-1];
    }
};