class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int s=size(nums), i=s-2;
        vector<int> ans;
        if(s==0 || k==0){
            return ans;
        }
        ans.push_back(nums[s-1]);
        k--;
        while(i>=0 && k>0){
            if(nums[i]!=nums[i+1]){
                ans.push_back(nums[i]);
                k--;

            }
            i--;
        }
        return ans;
    }
};