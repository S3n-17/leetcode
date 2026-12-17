class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int c=0, s=size(items);
        if(ruleKey=="type"){
            for(int i=0; i<s; i++){
                if(ruleValue==items[i][0]){
                    c++;
                }
            }
        }
        else if(ruleKey=="color"){
            for(int i=0; i<s; i++){
                if(ruleValue==items[i][1]){
                    c++;
                }
            }
        }
        else if(ruleKey=="name"){
            for(int i=0; i<s; i++){
                if(ruleValue==items[i][2]){
                    c++;
                }
            }
        }
        return c;
    }
};