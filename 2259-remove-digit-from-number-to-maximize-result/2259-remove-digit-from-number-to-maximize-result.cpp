class Solution {
public:
    string removeDigit(string number, char digit) {
        string str="";
        vector<int> cnt;

        for(int i=0; i<number.size(); i++){
            if(number[i]==digit){
                cnt.push_back(i);
            }
        }

        int i=0;
        while(i<cnt.size()){
            string temp=number;
            temp.erase(cnt[i],1);

            str=max(str,temp);
            i++;
        }

        return str;
    }
};