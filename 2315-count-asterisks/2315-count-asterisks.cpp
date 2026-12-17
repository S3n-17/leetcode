class Solution {
public:
    int countAsterisks(string s) {
        int bar=0, a=0;
        for(auto x : s){
            if(x=='|'){
                bar++;
            }
            if(x=='*' && bar%2==0){
                a++;
            }
        }
        return a;
    }
};