class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i=0, c, s=size(nums);
        while(i<s){
            if(nums[i]>0 && nums[i]<=s && nums[nums[i]-1]!=nums[i]){
                swap(nums[i],nums[nums[i]-1]);
            }
            else{
                i++;
            }      
            
        }
        for(i=0; i<s; i++){
            if(nums[i]!=i+1){
                c=i+1;
                break;
            }
        }
        return (i==s) ? s+1 : c;
    }
};