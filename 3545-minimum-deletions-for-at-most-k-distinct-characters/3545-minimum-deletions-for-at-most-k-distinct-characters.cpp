class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;            
        for(auto x : s){
            mp[x]++;
        }
        int sz=size(mp);
        if(sz<=k){
            return 0;
        }
        int o=0, diff=sz-k;
        vector<int> arr;
        for(auto x : mp){
            arr.push_back(x.second);
        }
        sort(arr.begin(),arr.end());
        for(int i=0; i<diff; i++){
            o+=arr[i];
        }
        return o;
    }
};