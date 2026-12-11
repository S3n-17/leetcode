class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int s = size(arr);
        int n = 0.25*s;
        int res;
        unordered_map<int,int> mp;
        for(auto x : arr){
            mp[x]++;
            if(mp[x]>n){
                res = x;
                break;
            }
        }
        return res;
    }
};