class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int c = 0, s = size(nums);

        if(s == 1){
            return 1;
        }

        for(int i = 0; i < s; i++){
            if(i == 0){
                if(nums[i] >= nums[i+1]){
                    c++;
                }
            }
            else if(i == s-1){
                if(nums[i] >= nums[i-1]){
                    c++;
                }
            }
            else{
                int sum = nums[i-1] + nums[i+1];

                if(2LL * nums[i] >= sum){
                    c++;
                }
            }
        }

        return c;
    }
};