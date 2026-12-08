class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int> diff;
        int n = size(nums);
        long long ss=0, se=0;
        long long total = accumulate(nums.begin(),nums.end(),0LL);
        for(int i=0; i<n; i++){
            ss = ss+nums[i];
            se = total-ss;
            int avgs = ss/(i+1);
            int avge = (i == n-1) ? 0 : se/(n-i-1);
            diff.push_back(abs(avgs-avge));
        }
        int min = min_element(diff.begin(),diff.end())-diff.begin();
        return min;
    }
};