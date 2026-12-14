class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;
        vector<int> res;
        int s1=size(nums1), s2=size(nums2);
        for(int i=0; i<s2; i++){
            mp[nums2[i]]=i;
        }
        for(int i=0; i<s1; i++){
            bool found = false;
            for(int j=mp[nums1[i]]+1; j<s2; j++){
                if(nums2[j]>nums1[i]){
                    res.push_back(nums2[j]);
                    found=true;
                    break;
                }
            }
            if(found==false){
                res.push_back(-1);
            }
        }
        return res;
    }
};