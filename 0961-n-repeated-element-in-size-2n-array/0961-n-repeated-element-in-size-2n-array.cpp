class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        unordered_map<int,int> mp;
        int res;
        for(auto x : nums){
            mp[x]++;
        }
        for(auto x : mp){
            if(x.second>1){
                res = x.first;
                break;
            }
        }
        return res;
    }
};