class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        unordered_map<int,int> mp;
        for (int i=0; i<size(accounts); i++){
            mp[i]=accumulate(accounts[i].begin(),accounts[i].end(),0);
        }
        int max=0;
        for(auto x : mp){
            if(x.second>max){
                max=x.second;
            }
        }
        return max;
    }
};