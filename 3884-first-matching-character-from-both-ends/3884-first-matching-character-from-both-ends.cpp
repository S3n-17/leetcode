class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0, n=size(s), j=n-i-1, m=n/2;
        while(i<=j){
            if(s[i]==s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};