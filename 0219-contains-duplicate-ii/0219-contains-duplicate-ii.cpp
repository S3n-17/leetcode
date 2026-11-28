class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,vector<int>> mp;
        int i,s=size(nums);
        for(i=0;i<s;i++){
            mp[nums[i]].push_back(i);
        }
        for(auto x:mp){
            if(size(x.second)>1){
                for(i=0;i<size(x.second);i++){
                    int j=i+1;
                    while(j<size(x.second)){
                        if(abs(x.second[i]-x.second[j])<=k){
                            return true;
                        }
                        j++;
                    }
                }
            }
        }
        return false;

    }
};