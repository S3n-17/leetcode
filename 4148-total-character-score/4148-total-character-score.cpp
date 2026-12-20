class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        unordered_map<char,int> count;
        int points = 0;

        for(int i = 0; i < size(word); i++){
            count[word[i]]++;
        }

        for(int i = 0; i < size(chars); i++){
            mp[chars[i]] = limits[i];
        }

        for(auto x : count){
            if(mp.find(x.first) != mp.end()){
                points += min(x.second, mp[x.first]);
            }
        }

        return points;
    }
};