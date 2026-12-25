class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        string str="";
        vector<string> res;

        for(int i=0; i<size(words); i++){
            for(int j=0; j<size(words[i]); j++){

                if(words[i][j]==separator){
                    if(str!=""){
                        res.push_back(str);
                        str="";
                    }
                }
                else{
                    str+=words[i][j];
                }
            }

            if(str!=""){
                res.push_back(str);
                str="";
            }
        }

        return res;
    }
};