class Solution {
public:
    int minimumLength(string s) {
        int sz = size(s), l=0;
        unordered_map<char,int> mp;
        for(auto x:s){
            mp[x]++;
        }
        for(auto x:mp){
            if(x.second>=3){
                if(x.second%2==0){
                    l+=2;
                }
                else{
                    l+=1;
                }
            }
            else{
                l+=x.second;
            }
        }
        return l;
    }
};