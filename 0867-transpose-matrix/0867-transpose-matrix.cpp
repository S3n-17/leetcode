class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int sz = size(matrix[0]), s=size(matrix);
        vector<vector<int>> trmatrix (sz);
        int i=0;
        for (auto x : matrix){
            for(auto y : x){
                trmatrix[i].push_back(y);
                i++;
            }
            if(i==sz){
                i=0;
            }
        }
        return trmatrix;
    }
};