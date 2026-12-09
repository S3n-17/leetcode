class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<int> res;
        for(auto x : nums){
            mp[x]++;
        }
        int num;
        for(int i=0;i<k;i++){
            int freq = 0;
            for(auto x : mp){
                if(x.second > freq){
                    freq = x.second;
                    num = x.first;
                }
            }

            res.push_back(num);
            mp.erase(num);
            
        }
        return res;
    }
};