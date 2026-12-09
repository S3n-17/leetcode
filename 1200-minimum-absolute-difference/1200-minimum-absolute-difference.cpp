class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int s = size(arr);
        int diff, r;
        vector<pair<int,vector<int>>> store;
        vector<vector<int>> res;
        for(int i=0; i<s-1; i++){
            diff = arr[i+1]-arr[i];
            if(diff>0){
                store.push_back({diff,{arr[i],arr[i+1]}});
            }
        }
        sort(store.begin(),store.end());
        r = store[0].first;
        for(auto x : store){
            if(x.first>r){
                break;
            }
            res.push_back(x.second);
        }
        return res;
    }
};