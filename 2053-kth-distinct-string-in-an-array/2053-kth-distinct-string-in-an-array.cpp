class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        string str="";
        int c=0;
        for(auto x : arr){
            mp[x]++;
        }
        for(auto x:arr){
            if(mp[x]==1){
                c++;
            }
            if(c==k){
                str=x;
                break;
            }
        }
        return str;
    }
};