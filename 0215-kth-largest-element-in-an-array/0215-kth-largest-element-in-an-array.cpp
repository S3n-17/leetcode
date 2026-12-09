class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int i, n;
        int s=size(nums),c=0;
        sort(nums.begin(),nums.end());
        return nums[s-k];        
    }
};