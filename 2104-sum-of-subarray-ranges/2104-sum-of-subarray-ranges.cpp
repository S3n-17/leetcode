class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int s = size(nums);
        long long sum = 0;

        for(int i = 0; i < s; i++){
            int mn = nums[i], mx = nums[i];

            for(int j = i+1; j < s; j++){
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                sum += mx - mn;
            }
        }

        return sum;
    }
};