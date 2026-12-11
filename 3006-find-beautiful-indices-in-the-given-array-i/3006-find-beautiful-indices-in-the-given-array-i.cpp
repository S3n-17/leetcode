class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        int ss=size(s), sa=size(a), sb=size(b);
        int i,j;
        vector<int> res, va, vb;
        for(i=0; i<=ss-sa; i++){
            if(s.substr(i, sa) == a){
                va.push_back(i);
            }
        }
        for(j=0; j<=ss-sb; j++){
            if(s.substr(j, sb) == b){
                vb.push_back(j);
            }
        }
        for(i=0; i<size(va); i++){
            for(j=0; j<size(vb); j++){
                if(abs(va[i]-vb[j])<=k){
                    res.push_back(va[i]);
                    break;
                }
            }
        }
        sort(res.begin(),res.end());
        return (res);
    }
};