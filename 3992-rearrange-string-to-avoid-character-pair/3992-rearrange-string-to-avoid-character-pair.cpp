class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        unordered_map<char,int> mp;
        for(auto a : s){
            mp[a]++;
        }
        string str="";
        str += string(mp[y], y);
        str += string(mp[x], x);
        for(auto a : mp){
            if(a.first!=x && a.first!=y){
                str+=string(a.second,a.first);
            }
        }
        return str;
    }
};