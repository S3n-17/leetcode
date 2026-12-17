class Solution {
public:
    string clearDigits(string s) {
        int sz=size(s);

        for(int i=0; i<sz; i++){
            if(isdigit(s[i])){
                s.erase(i-1, 2);
                i-=2;
                sz-=2;
            }
        }

        return s;
    }
};