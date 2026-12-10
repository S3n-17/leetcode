class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        int c=0, i=0;
        int turns = 1;
        int n=num_people;
        vector<int> candy(n,0);
        while(c<candies){
            if(candies-c>turns){
                candy[i]+=turns;
                c+=turns;
            }
            else{
                candy[i]+=candies-c;
                c=candies;
            }
            turns++;
            i=(i+1)%n;           
        }
        return candy;
    }
};