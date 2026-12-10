class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string b = "balloon";
        vector<int> arr = {1,1,2,2,1};
        unordered_map<char, int> mp;
        for(auto x : b){
            mp[x]=count(text.begin(),text.end(),x);
        }
        vector<int> s = {mp['b'], mp['a'], mp['n']};
        vector<int> d = {mp['l'], mp['o']};
        int m = mp['l']>mp['o']?mp['o']:mp['l'];
        int min=*min_element(s.begin(),s.end());
        while(min>0){
            if(m>=2*min){
                break;
            }
            min--;
        }
        return min;
    }
};