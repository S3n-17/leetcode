class Solution {
public:
    int totalMoney(int n) {
        int mon=1, c=0, i=0, s=0;
        unordered_map<int,int> mp = {
            {0, mon++},
            {1, mon++},
            {2, mon++},
            {3, mon++},
            {4, mon++},
            {5, mon++},
            {6, mon++}
        };
        while(c<n){
            s+=mp[i];
            mp[i]++;
            i=(i+1)%7;
            c++;
        }

        return s;
    }
};