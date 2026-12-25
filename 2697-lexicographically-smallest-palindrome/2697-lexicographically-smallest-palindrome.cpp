class Solution {
public:
    string makeSmallestPalindrome(string s) {
        int sz=size(s);
        int i=0;
        while(i<sz/2){
            if(s[i]!=s[sz-1-i]){
                s[i] = min(s[i], s[sz-1-i]);
                s[sz-1-i] = min(s[i], s[sz-1-i]);
            }
            i++;
        }
        return s;
    }
};