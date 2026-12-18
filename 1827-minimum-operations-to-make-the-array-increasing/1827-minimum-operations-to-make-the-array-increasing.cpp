class Solution {
public:
    int minOperations(vector<int>& nums) {
        int s = size(nums), c = 0;
        if(s > 1) {
            for(int i = 1; i < s; i++) {
                if(nums[i] <= nums[i-1]) {
                    c += nums[i-1] + 1 - nums[i];
                    nums[i] = nums[i-1] + 1;
                }
            }
        }
        return c;
    }
};