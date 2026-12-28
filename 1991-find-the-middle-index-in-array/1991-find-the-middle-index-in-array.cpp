class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int left=0, right=0;
        int sum=accumulate(nums.begin(),nums.end(),0), r=-1;
        for(int i=0; i<size(nums); i++){
            if(sum-left-nums[i]==left){
                r = i;
                break;
            }
            else{
                left+=nums[i];
            }
        }
        return r;
    }
};