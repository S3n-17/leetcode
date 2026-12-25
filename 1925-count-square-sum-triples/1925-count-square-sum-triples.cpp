class Solution {
public:
    int countTriples(int n) {
        int r, t=0;
        vector<int> arr;

        for(int i=1; i<=n; i++){
            arr.push_back(i*i);
        }

        int s=size(arr);

        for(int i=0; i<s; i++){
            for(int j=i+1; j<s; j++){
                r = binsrch(j+1,s-1,arr[i]+arr[j],arr);
                

                if(r!=-1){
                    t+=2;
                }
            }
        }

        return t;
    }

    int binsrch(int low, int high, int target, vector<int>& arr){
        while(low<=high){
            int mid=low+(high-low)/2;

            if(arr[mid]==target){
                return mid;
            }
            else if(arr[mid]<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }

        return -1;
    }
};