class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> mp;
        int max=-1;
        for(auto x : arr){
            mp[x]++;
        }
        for(auto x : mp){
            if(x.first==x.second){
                if(max==-1){
                    max=x.first;
                }
                else{
                    if(x.first>max){
                        max=x.first;
                    }
                }
            }
        }
        return max;
    }
};