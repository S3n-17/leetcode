class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int n = size(apple), car = 0, c = 0, j = 0;

        for(int i = 0; i < n; i++){
            car += apple[i];
        }

        sort(capacity.rbegin(), capacity.rend());

        while(c < car){
            c += capacity[j];
            j++;
        }

        return j;
    }
};