class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i=0, c=0;
        vector<int> ans;
        int s=size(nums);
        while(i<s){
            ans.push_back(nums[i]);
            i++;
            
            if(i==s){
                c++;
                i=0;
            }
            if(c==2){
                break;
            }
        }
        return ans;
    }
};