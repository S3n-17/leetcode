class Solution {
public:
    int mySqrt(int x) {
        int n=1;
        while(1LL*n*n<=x){
            n++;
        }
        return n-1;
    }
};