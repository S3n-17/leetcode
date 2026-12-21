class Solution {
public:
    int integerReplacement(int n) {
        long long o = 0;
        long long x = n;

        while(x != 1){
            if(x % 2 == 0){
                x /= 2;
            }
            else if(x == 3 || x % 4 == 1){
                x--;
            }
            else{
                x++;
            }
            o++;
        }

        return o;
    }
};