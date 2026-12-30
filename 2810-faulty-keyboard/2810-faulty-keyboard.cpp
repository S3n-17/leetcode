class Solution {
public:
    string finalString(string s) {
        string str="";
        int sz=size(s), l=0, c=0;
        while(c<sz){
            if(s[c]=='i'){
                int f=0, r=l-1;
                while(f<r){
                    swap(str[f],str[r]);
                    f++;
                    r--;
                }
            }
            else{
                str+=s[c];
                l++;
            }
            c++;
        }
        return str;
    }
};