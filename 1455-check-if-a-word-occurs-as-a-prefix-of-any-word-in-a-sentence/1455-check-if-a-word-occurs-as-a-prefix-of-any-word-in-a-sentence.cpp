class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        stringstream s(sentence);
        string words;
        vector<string> str;
        while(s>>words){
            str.push_back(words);
        }
        int ind=-1, sz=size(searchWord);
        for(int i=0; i<size(str); i++){
            if(str[i].substr(0,sz)==searchWord){
                ind=i+1;
                break;
            }
        }
        return ind;
    }
};