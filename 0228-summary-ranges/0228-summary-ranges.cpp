class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<int> store;
        if(nums.empty()){
            return {};
        }
        long long start = nums[0];
        int i=0, s = size(nums);
        vector<string> res;

        while(i<s){
            if(nums[i]==start){
                store.push_back(nums[i]);
                start++;
                i++;
            }
            else{
                if(size(store)==0){
                    continue;
                }
                else if(size(store)==1){
                    res.push_back(to_string(store[0]));
                }
                else if(size(store) > 1){
                    string f=to_string(store[0]);
                    string l=to_string(store[size(store)-1]);
                    res.push_back(f+"->"+l);
                }
                store.clear();
                store.push_back(nums[i]);
                start=(long long)nums[i]+1;
                i++;
            }
        }

        if(size(store)==1){
            res.push_back(to_string(store[0]));
        }
        else if(size(store)>1){
            string f=to_string(store[0]);
            string l=to_string(store[size(store)-1]);
            res.push_back(f + "->" + l);
        }

        return res;
    }
};