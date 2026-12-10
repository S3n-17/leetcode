class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> mp;
        for(auto x : arr){
            mp[x]++;
        }
        vector<int> freq;
        for(auto x : mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(),freq.end());
        for(int i=1; i<size(freq); i++){
            if(freq[i]==freq[i-1]){
                return false;
            }
        }
        return true;
    }
};