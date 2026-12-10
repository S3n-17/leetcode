class Solution {
public:
    string generateTheString(int n) {
        int c=0;
        string str="";
        if(n==1){
            return "a";
        }
        if(n%2==0){
            while(c<n-1){
                str+="a";
                c++;
            }
            str+="b";
        }
        else{
            while(c<n-2){
                str+="a";
                c++;
            }
            str+="b";
            str+="c";
        }
        return str;
    }
};