class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int c=0,i,s=size(flowerbed);
        if(s<3){
            if(count(flowerbed.begin(),flowerbed.end(),0)==s){
                flowerbed[0]=1;
                c++;
            }
        }
        else{
            for(i=0;i<s;i++){
                if((i==0 && flowerbed[i]==0) || (i==s-1 && flowerbed[i]==0)){
                    if(i==0){
                        if(flowerbed[i+1]==0){
                            flowerbed[i]=1;
                            c++;
                        }
                    }
                    else{
                        if(flowerbed[i-1]==0){
                            flowerbed[i]=1;
                            c++;
                        }
                    }
                }
                else if(flowerbed[i]==0 && flowerbed[i-1]==0 && flowerbed[i+1]==0){
                    flowerbed[i]=1;
                    c++;
                }
            }
        }
        if (c>=n){
            return true;
        }
        else{
            return false;
        }
    }
};