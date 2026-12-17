class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int min=0;
        for(auto x : tasks){
            int s =x[0]+x[1];
            if(min==0){                
                min=s;
            }
            else{
                if(s<min){
                    min=s;
                }
            }
        }
        return min;
    }
};