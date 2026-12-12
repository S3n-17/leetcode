class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        vector<int> res;
        int n=size(nums);
        for(int i=1; i<=n; i++){
            if(st.find(i)==st.end()){
                res.push_back(i);
            }
        }
        return res;
    }
};