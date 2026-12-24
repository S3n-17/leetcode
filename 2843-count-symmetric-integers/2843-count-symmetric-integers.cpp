
class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int c=0;
        while(low<=high){
            string i=to_string(low);
            int j=0, k=size(i)-1, fs=0, ls=0;

            if(size(i)%2==0){
                while(j<k){
                    fs+=(i[j]-'0');
                    ls+=(i[k]-'0');
                    j++;
                    k--;
                }

                if(fs==ls){
                    c++;
                }
            }
            low++;
        }
        return c;
    }
};
