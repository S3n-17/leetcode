class Solution {
public:
    string replaceDigits(string s) {
        int sz=size(s);
        for(int i=0; i<sz; i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]-'0');
            }
        }
        return s;
    }
    char shift(char x, int n){
        int a = (int)x;
        char c = (char)(a+n);
        return c;
    }
};