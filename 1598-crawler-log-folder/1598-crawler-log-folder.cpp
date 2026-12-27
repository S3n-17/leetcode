class Solution {
public:
    int minOperations(vector<string>& logs) {
        int step=0;
        for(auto x : logs){
            if(x=="../"){
                if(step>0){
                    step--;
                }
            }
            else if(x=="./"){
                continue;
            }
            else{
                step++;
            }
        }
        return step;
    }
};