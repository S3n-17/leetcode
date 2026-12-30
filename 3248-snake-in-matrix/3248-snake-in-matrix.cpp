class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int r=0, c=0;
        for(auto x:commands){
            if(x=="UP"){
                r--;
            }
            else if(x=="RIGHT"){
                c++;
            }
            else if(x=="DOWN"){
                r++;
            }
            else if("LEFT"){
                c--;
            }
        }
        return ((r*n)+c);
    }
};