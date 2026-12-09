class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int ind=-1;
        long long total=accumulate(nums.begin(),nums.end(),0LL);
        int s=0, d;
        for(int i=0; i<size(nums); i++){            
            d=total-s-nums[i];
            if(s==d){
                ind = i;
                break;
            }
            s+=nums[i];
        }
        return ind;
    }
};