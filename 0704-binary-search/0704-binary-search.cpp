class Solution {
public:
    int search(vector<int>& nums, int target) {
        int res=-1, s=size(nums), low=0, high=s-1, mid;
        while(low<=high){
            mid=(low+high)/2;
            if(target>nums[mid]){
                low=mid+1;
            }
            else if(target<nums[mid]){
                high=mid-1;
            }
            else{
                res=mid;
                break;
            }
        } 
        return res;
    }
};