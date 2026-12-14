class Solution {
public:
    int digitFrequencyScore(int n) {
        int a = n;
        vector<int> nums;
        while(a!=0){
            nums.push_back(a%10);
            a/=10;
        }
        unordered_map<int,int> mp;
        for(auto x : nums){
            mp[x]++;
        }
        int sum=0;
        for(auto x : mp){
            sum+=x.first*x.second;
        }
        return sum;
    }
};