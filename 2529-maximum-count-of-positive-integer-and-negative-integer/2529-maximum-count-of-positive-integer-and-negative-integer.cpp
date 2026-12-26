class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int neg=0, pos=0;
        for(int i=0; i<size(nums); i++){
            if(nums[i]<0){
                neg++;
            }
            else if(nums[i]>0){
                pos++;
            }
        }
        return max(neg,pos);
    }
};