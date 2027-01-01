class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int r=maxWeight/w;
        return min(r,n*n);
    }
};