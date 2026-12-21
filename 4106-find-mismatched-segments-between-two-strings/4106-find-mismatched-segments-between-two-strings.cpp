class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        string str1="", str2="";
        vector<vector<string>> res;
        int s=size(s1);
        for(int i=0; i<s; i++){
            if(s1[i]!=s2[i]){
                str1+=s1[i];
                str2+=s2[i];
            }
            else{
                if(!str1.empty()){
                    res.push_back({str1,str2});
                    str1="";
                    str2="";
                }
            }
        }
        if(!str1.empty()){
            res.push_back({str1,str2});
        }
        return res;
    }
};