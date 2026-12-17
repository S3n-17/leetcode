class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int s=size(pref), c=0;
        for(auto x : words){
            if(size(x)>=s){
                if(x.substr(0,s)==pref){
                    c++;
                }
            }
        }
        return c;
    }
};