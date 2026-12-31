class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string, vector<int>> mp;
        vector<vector<int>> res;
        vector<string> ans;
        for(int i=0; i<size(list2); i++){
            mp[list2[i]].push_back(i);
        }
        for(int i = 0; i < size(list1); i++) {
            if(mp.find(list1[i]) != mp.end()) {
                res.push_back({i + mp[list1[i]][0], i});
            }
        }
        if(res.empty()){
            return ans;
        }
        sort(res.begin(),res.end());
        int mn = res[0][0];
        for(auto x : res){
            if(x[0]==mn){
                ans.push_back(list1[x[1]]);
            }    
            else{
                break;
            }        
        }
        return ans;
    }
};