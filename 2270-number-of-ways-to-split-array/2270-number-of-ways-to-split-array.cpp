class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int c=0, n=size(nums);
        long long left=0, sum=accumulate(nums.begin(),nums.end(),0LL);
        for(int i=0; i<n; i++){
            if(left+nums[i]>=sum-(left+nums[i]) && i<n-1){
                c++;
            }
            left+=nums[i];
        }
        return c;
    }
};