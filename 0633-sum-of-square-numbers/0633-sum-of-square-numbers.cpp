class Solution {
public:
    bool judgeSquareSum(int c) {
        int l=0, h=sqrt(c), flag=0;
        while(l<=h){
            if(1LL*l*l+1LL*h*h>c){
                h--;
            }
            else if(1LL*l*l+1LL*h*h<c){
                l++;
            }
            else{
                flag=1;
                break;
            }
        }
        if(flag==1){
            return true;
        }
        else{
            return false;
        }
    }
};