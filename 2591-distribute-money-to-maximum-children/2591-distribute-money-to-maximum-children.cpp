class Solution {
public:
    int distMoney(int money, int children) {
        int i=0, r=0;
        if(children>money){
            return -1;
        }
        unordered_map<int,int> mp;
        for(int j=0; j<children; j++){
            mp[j]++;
        }
        
        money-=children;
        while(money>0){
            if(mp[i]+1==4){
                mp[i]+=2;
                if(money>=2){
                    money-=2;
                }
                else{
                    if(mp[(i+1)%children]>0){
                        i=(i+1)%children;
                    }
                    else{
                        mp[(i-1+children)%children]--;
                        money--;
                    }
                    
                }
            }
            else if(mp[i]+1==8){
                mp[i]++;
                money--;
                i=(i+1)%children;
            }
            else{
                mp[i]++;
                money--;
            }
            
        }
        for(auto x:mp){
            if(x.second==8){
                r++;
            }
        }
        return r;
    }
};