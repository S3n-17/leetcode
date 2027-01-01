class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int s=size(arr), l=0, h=s-1, m;
        while(l<=h){
            m=(l+h)/2;
            if(m>0 && m<s-1 && arr[m-1]<arr[m] && arr[m+1]<arr[m]){
                break;
            }
            if(m<s-1 && arr[m]<arr[m+1]){
                l=m+1;
            }
            else{
                h=m-1;
            }
        }
        return m;
    }
};