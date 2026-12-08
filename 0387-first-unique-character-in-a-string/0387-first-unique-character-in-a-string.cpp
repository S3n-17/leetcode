class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int> mp;
        int sz=size(s);
        int res=-1;
        if(sz==0){
            return res;
        }
        if(sz==1){
            return 0;
        }
        for(int i =0; i<sz; i++){
            mp[s[i]]++;
        }
        vector<char> store;
        for(auto x : mp){
            if(x.second==1){
                store.push_back(x.first);
            }
        }
        int ss= size(store);
        if(ss==0){
            return res;
        }
        vector<int> ind;
        for(int i=0; i<ss; i++){
            int idx = find(s.begin(),s.end(),store[i])-s.begin();
            ind.push_back(idx);            
        }
        res=*min_element(ind.begin(),ind.end());                    
        return res;
    }
};