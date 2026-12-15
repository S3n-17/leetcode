class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        vector<int> n;
        int c=0;
        for(auto x : nums){
            n.push_back(x);
        }
        for(auto x : n){
            while(x){
                if(x%10==digit){
                    c++;
                }
                x=x/10;
            }
            
        }
        return c;
    }
};