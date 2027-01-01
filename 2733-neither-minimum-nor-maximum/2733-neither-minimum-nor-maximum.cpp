class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        if(size(nums)<3){
            return -1;
        }
        sort(nums.begin(),nums.end());
        return nums[1];
    }
};