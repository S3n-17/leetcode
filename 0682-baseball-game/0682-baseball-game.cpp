class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> score;
        int s=0;
        for(auto x:operations){
            if(x=="C"){
                if(s>0){
                    score.pop_back();
                    s--;
                }
            }
            else if(x=="+"){
                score.push_back(score[s-1]+score[s-2]);
                s++;
            }
            else if(x=="D"){
                score.push_back(2*score[s-1]);
                s++;
            }
            else{
                score.push_back(stoi(x));
                s++;
            }
        }
        return accumulate(score.begin(),score.end(),0);
    }
};