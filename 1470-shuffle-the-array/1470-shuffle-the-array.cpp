class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i=0;
        vector<int> res;
        int mid=n-1;
        while(i<=mid){
            res.push_back(nums[i]);
            res.push_back(nums[i+n]);
            i++;
        }
        return res;       
    }
};