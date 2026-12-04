class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int c, flag=0;
        vector<string> res;
        vector<char> row1={'q','w','e','r','t','y','u','i','o','p'};
        vector<char> row2={'a','s','d','f','g','h','j','k','l'};
        vector<char> row3={'z','x','c','v','b','n','m'};
        unordered_map<char,int> alph;
        for(auto x : row1){
            alph[x]=1;
        }
        for(auto x : row2){
            alph[x]=2;
        }
        for(auto x : row3){
            alph[x]=3;
        }
        for(auto x : words){
            flag=0;
            c = alph[(char)tolower(x[0])];
            for(auto y : x){
                if(alph[(char)tolower(y)]!=c){
                    flag=1;
                    break;
                }
            }
            if(flag==0){
                res.push_back(x);
            }
        }
        if(size(res)==0){
            return {};
        }
        else{
            return res;
        }
    }
};