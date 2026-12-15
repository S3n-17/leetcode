class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int s=size(nums);
        sort(nums.begin(),nums.end());
        vector<int> miss;
        for(int i=1; i<s; i++){
            if(nums[i]-nums[i-1]>1){
                miss.push_back(nums[i-1]+1);
                nums.insert(nums.begin()+i,nums[i-1]+1);
                i--;
                s++;
            }
        }
        return miss;
    }
};