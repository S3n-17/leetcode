class Solution {
public:
    int maxProduct(int n) {
        vector<int> arr;
        int a=n;
        while(a){
            arr.push_back(a%10);
            a=a/10;
        }
        sort(arr.begin(),arr.end());
        int s=size(arr);
        return arr[s-1]*arr[s-2];
    }
};