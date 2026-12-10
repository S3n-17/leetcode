class Solution {
public:
    string addBinary(string a, string b) {
        int i=size(a)-1, j=size(b)-1;
        string sum="";
        string add = "";
        string carry = "0";

        if(i>j){
            for(int k=0; k<i-j; k++){
                add+="0";
            }
            b=add+b;
        }
        else if (j>i){
            for(int k=0; k<j-i; k++){
                add+="0";
            }
            a=add+a;
        }

        i=size(a)-1;
        j=size(b)-1;

        while(i>=0 && j>=0){
            if(a[i]=='0' && b[j]=='0'){
                if(carry == "1"){
                    sum+="1";
                    carry="0";
                }
                else{
                    sum+="0";
                }
            }
            else if((a[i]=='0' && b[j]=='1') || (a[i]=='1' && b[j]=='0')){
                if(carry=="1"){
                    sum+="0";
                    carry="1";
                }
                else{
                    sum+="1";
                }
            }
            else if (a[i]=='1' && b[j]=='1'){
                if(carry=="1"){
                    sum+="1";
                    carry="1";
                }
                else{
                    sum+="0";
                    carry="1";
                }
            }
            i--;
            j--;
        }

        if(carry=="1"){
            sum+="1";
        }

        reverse(sum.begin(),sum.end());
        return sum;
    }
};