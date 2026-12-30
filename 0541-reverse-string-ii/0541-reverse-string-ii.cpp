class Solution {
public:
    string reverseStr(string s, int k) {
        int sz=size(s);
        if(sz<k){
            int l=0, r=sz-1;
            while(l<r){
                swap(s[l], s[r]);
                l++;
                r--;
            }
        }
        else if(sz>=k && sz<2*k){
            int l=0, r=k-1;
            while(l<r){
                swap(s[l],s[r]);
                l++;
                r--;
            }
        }
        else{
            for(int i=0; i<sz; i+=2*k){
                int l=i, r=min(i+k-1, sz-1);
                while(l<r){
                    swap(s[l],s[r]);
                    l++;
                    r--;
                }
            }
        }
        return s;
    }
};