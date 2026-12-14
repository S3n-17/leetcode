class Solution {
public:
    vector<string> simplifiedFractions(int n) {
        int nume=1, deno=2;
        unordered_set<string> res;
        while(deno<=n && nume<deno){
            if(gcd(nume, deno)==1){
                res.insert(to_string(nume)+"/"+to_string(deno));
            }
            else{
                res.insert(simplify(nume,deno));
            }
            nume++;
            if(nume==deno){
                nume=1;
                deno++;
            }
        }
        if(size(res)==0){
            return {};
        }
        
        vector<string> ans(res.begin(),res.end());
        return ans;
    }
    string simplify(int c, int n) {
        int d = gcd(c, n);
        c /= d;
        n /= d;
        return to_string(c) + "/" + to_string(n);
    }
};