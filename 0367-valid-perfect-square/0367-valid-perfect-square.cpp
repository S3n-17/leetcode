class Solution {
public:
    bool isPerfectSquare(int num) {
        int n=1;
        long long p = 1;
        while(1LL*n*n<=num){
            p=n*n;
            n++;
        }
        if(p==num){
            return true;
        }
        else{
            return false;
        }
    }
};