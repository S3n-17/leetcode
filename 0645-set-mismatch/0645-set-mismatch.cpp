class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> arr;
        sort(nums.begin(), nums.end());

        int miss = 0;

        for(int i = 0; i < size(nums)-1; i++){
            if(nums[i+1] == nums[i]){
                arr.push_back(nums[i]);
            }
            else if(nums[i+1] - nums[i] > 1){
                miss = nums[i]+1;
            }
        }

        if(nums[0] != 1){
            miss = 1;
        }
        else if(nums[size(nums)-1] != size(nums)){
            miss = size(nums);
        }

        arr.push_back(miss);
        return arr;
    }
};