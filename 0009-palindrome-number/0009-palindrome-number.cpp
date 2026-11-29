class Solution {
public:
    bool isPalindrome(int x) {
        long long c=x, sum=0;
        if(x<0){
            return false;
        }
        while(c){
            sum=10*sum+(c%10);
            c=c/10;
        }
        
        if(x==sum){
            return true;
        }
        else{
            return false;
        }
    }
};