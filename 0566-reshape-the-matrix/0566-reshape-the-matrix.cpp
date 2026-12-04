class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=size(mat);
        int n=size(mat[0]);
        vector<int> store;
        vector<vector<int>> newM;
        if(m*n!=r*c){
            return mat;
        }
        else{
            for(auto x : mat){
                for(auto y : x){
                    store.push_back(y);
                }
            }
        
            int s=size(store);
            int i=0, j, k;
            for(j=0; j<r;j++){
                vector<int> temp;
                for(k=0; k<c;k++){
                    temp.push_back(store[i]);
                    i++;
                }
                newM.push_back(temp);
            }
            return newM;
        }
    }
};