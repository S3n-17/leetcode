class Solution {
public:
    long long maxRotateFunction(vector<int>& nums) {
        int s = size(nums);
        long long sum = 0, f = 0, mx;

        for(int i=0; i<s; i++){
            sum += nums[i];
            f += 1LL * i * nums[i];
        }

        mx = f;

        for(int i=1; i<s; i++){
            f = f + sum - 1LL * s * nums[s-i];
            mx = max(mx, f);
        }

        return mx;
    }
};