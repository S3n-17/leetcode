class Solution {
public:
    int secondHighest(string s) {
        vector<int> num;
        for(auto x : s){
            if(isdigit(x)){
                num.push_back(x-'0');
            }
        }
        sort(num.begin(),num.end());
        num.erase(unique(num.begin(),num.end()),num.end());
        int sz=size(num);
        if(sz<2){
            return -1;
        }
        return num[sz-2];
    }
};