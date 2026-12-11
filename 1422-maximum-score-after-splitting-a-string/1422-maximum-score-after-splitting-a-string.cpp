class Solution {
public:
    int maxScore(string s) {
        int sz = size(s), max=0,k;
        int c1 = count(s.begin(),s.end(),'1');
        int c0 = count(s.begin(),s.end(),'0');
        if(c1==sz || c0==sz){
            max = sz-1;
        }
        else{            
            k=1;
            while(k<sz){
                c1=0;
                c0=0;
                for(int i=0;i<k;i++){
                    if(s[i]=='0'){
                        c0++;
                    }
                }
                for(int i=k;i<sz;i++){
                    if(s[i]=='1'){
                        c1++;
                    }
                }
                k++;
                if(c1+c0>max){
                    max=c1+c0;
                }
            }
            
        }
        return max;
    }
};