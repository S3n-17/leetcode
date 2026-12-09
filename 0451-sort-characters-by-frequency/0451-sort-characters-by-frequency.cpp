class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        vector<pair<int,char>> store;
        string s1 = "", str = "";
        int c = 0;
        for(auto x : s){
            mp[x]++;
        }
        for(auto x : mp){
            if(x.second>1){
                store.push_back({x.second, x.first});
            }
            else{
                s1.push_back(x.first);
            }
        }
        sort(store.rbegin(),store.rend());
        for(auto x : store){
            c=0;
            while(c<x.first){
                str+=x.second;
                c++;
            }
        }
        sort(s1.begin(),s1.end());
        for(auto x : s1){
            str+=x;
        }
        return str;
    }
};