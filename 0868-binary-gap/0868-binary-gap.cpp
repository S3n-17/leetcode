class Solution {
public:
    int binaryGap(int n) {
        int num = n;
        vector<string> bin;
        while(num>1){
            bin.push_back(to_string(num%2));
            num=num/2;
        }
        bin.push_back(to_string(num));
        reverse(bin.begin(),bin.end());
        int diff = 0;
        int idx = 0;
        for(int i=0; i<size(bin); i++){
            if(bin[i]=="1"){
                if(i!=0){
                    if(idx!=-1){
                        if(i-idx>diff){
                            diff = i-idx;
                        }
                    }
                    idx=i;
                }
            }
        }
        return diff;
    }
};