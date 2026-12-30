class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int c=0;
        for(auto x : nums1){
            for(auto y : nums2){
                if(x%(y*k)==0){
                    c++;
                }
            }
        }
        return c;
    }
};