class Solution {
public:
    int subtractProductAndSum(int n) {
        int num=n;
        int p=1, s=0;
        while(num){
            p*=num%10;
            num=num/10;
        }
        num=n;
        while(num){
            s+=num%10;
            num=num/10;
        }
        return p-s;
    }
};