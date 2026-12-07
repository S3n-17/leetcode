class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int s=size(nums), f=0, e=s-1, max=0;
        for(int i=s-1; i>=2; i--){
            e=i;
            int sum = nums[i-2]+nums[i-1];
            while(e<s && nums[e]<sum){
                int p=nums[e]+nums[i-2]+nums[i-1];
                if(p>max){
                    max=p;
                    break;
                }
                e++;
            }
        }
        return max;
    }
};