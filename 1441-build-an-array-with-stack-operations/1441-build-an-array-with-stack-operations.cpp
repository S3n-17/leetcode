class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> s;
        int c = 1, sz = size(target);

        for(int i = 0; i < sz && c <= n; i++){
            while(c < target[i] && c <= n){
                s.push_back("Push");
                s.push_back("Pop");
                c++;
            }

            s.push_back("Push");
            c++;
        }

        return s;
    }
};