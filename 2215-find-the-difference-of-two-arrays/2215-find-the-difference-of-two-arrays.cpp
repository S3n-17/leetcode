class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;
        for(auto x:nums1){
            mp1[x]++;
        }
        for(auto x:nums2){
            mp2[x]++;
        }
        vector<vector<int>> res(2);
        for(auto x : mp1){
            if(mp2[x.first]<1){
                res[0].push_back(x.first);
            }
        }
        for(auto x : mp2){
            if(mp1[x.first]<1){
                res[1].push_back(x.first);
            }
        }
        return res;
    }
};