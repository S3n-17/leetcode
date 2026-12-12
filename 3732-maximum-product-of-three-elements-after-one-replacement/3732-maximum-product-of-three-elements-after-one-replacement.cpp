class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long prod;
        int s = size(nums);
        for(int i=0; i<s; i++){
            if(nums[i]<0){
                nums[i]=abs(nums[i]);
            }
        }
        sort(nums.begin(), nums.end());
        prod = 100000LL*nums[s-1]*nums[s-2];
        return prod;
    }
};