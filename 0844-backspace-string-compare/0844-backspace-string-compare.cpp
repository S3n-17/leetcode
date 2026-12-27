class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int ss=size(s), st=size(t);
        for(int i=0; i<ss; i++){
            if(i==0 && s[i]=='#'){
                s.erase(0,1);
                i--;
                ss--;
            }
            else if(s[i] == '#'){
                s.erase(i-1, 2);
                i -= 2;
                ss -= 2;
            }
        }
        for(int i=0; i<st; i++){
            if(i==0 && t[i]=='#'){
                t.erase(0,1);
                i--;
                st--;
            }
            else if(t[i] == '#'){
                t.erase(i-1, 2);
                i -= 2;
                st -= 2;
            }
        }
        return s==t;
    }
};