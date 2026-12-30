class Solution {
public:
    string reverseWords(string s) {
        string str="", r="";
        vector<string> rev;
        for(auto &x : s){
            if(x!=' '){
                str+=x;
            }
            else{
                if(str!=""){
                    rev.push_back(str);
                }                
                str="";
            }
        }
        if(str != ""){
            rev.push_back(str);
        }
        int sz=size(rev);
        for(int i=sz-1; i>=0; i--){
            r+=rev[i];
            if(i>0){
                r+=" ";
            }
        }
        return r;
    }
};