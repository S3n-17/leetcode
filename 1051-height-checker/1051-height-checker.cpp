class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int i=0, c=0, s=size(heights);
        vector<int> expected;
        for(auto x : heights){
            expected.push_back(x);
        }
        sort(expected.begin(),expected.end());
        while(i<s){
            if(heights[i]!=expected[i]){
                c++;
            }
            i++;
        }
        return c;
    }
};