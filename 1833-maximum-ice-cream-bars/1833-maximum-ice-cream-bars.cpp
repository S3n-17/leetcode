class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(), costs.end());
        int c = 0, count = 0;

        for(auto x : costs) {
            if(x + c <= coins) {
                c += x;
                count++;
            }
            else {
                break;
            }
        }
        return count;
    }
};