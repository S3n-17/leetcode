class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int s=size(candies);
        vector<bool> res;
        int max= *max_element(candies.begin(), candies.end());
        for(int i=0; i<s; i++){
            if(candies[i]+extraCandies>=max){
                res.push_back(true);
            }
            else{
                res.push_back(false);
            }
        }
        return res;
    }
};