
class Solution {
public:
    int countSegments(string s) {
        string str="";
        int c=0;

        for(auto x : s){
            if(x!=' '){
                str+=x;
            }
            else{
                if(str!=""){
                    c++;
                    str="";
                }
            }
        }

        if(str!=""){
            c++;
        }

        return c;
    }
};
