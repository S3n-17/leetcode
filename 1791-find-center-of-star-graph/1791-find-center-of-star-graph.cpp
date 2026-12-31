class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int r = 0;

        for(int x : edges[0]) {
            for(int y : edges[1]) {
                if(x == y){
                    r = x;
                    break;
                }    
            }
        }

        return r;
    }
};