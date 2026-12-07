class Solution {
public:
    int minimumBuckets(string hamsters) {
        int s = size(hamsters), c=0, i;
        if(count(hamsters.begin(),hamsters.end(),'H')==0){
            return 0;
        }
        if((s==1) || (hamsters[0]=='H' && hamsters[1]=='H') || (hamsters[s-1]=='H' && hamsters[s-2]=='H')){
            return -1;
        }
        if(s==2){
            if(count(hamsters.begin(),hamsters.end(),'H')==1){
                c=1;
                return c;
            }
        }
        if(s>=3){    
            if(hamsters[0]=='H' && hamsters[1]!='F'){
                if(hamsters[1]=='.'){
                    hamsters[1]='F';
                    c++;
                }
                else return -1;
            }

            if(hamsters[s-1]=='H' && hamsters[s-2]!='F'){
                if(hamsters[s-2]=='.'){
                    hamsters[s-2]='F';
                    c++;
                }
                else return -1;
            }      
            for(i=1;i<s-1;i++){
                if(hamsters[i]=='H'){
                    if(hamsters[i-1]=='F' || hamsters[i+1]=='F'){
                        continue;
                    }
                    else if(hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                        return -1;
                    }
                    else if(hamsters[i-1]=='.' && hamsters[i+1]=='.'){
                        hamsters[i+1]='F';
                        c++;
                    }
                    else if(hamsters[i+1]=='.' && hamsters[i-1]=='H'){
                        hamsters[i+1]='F';
                        c++;
                    }
                    else if(hamsters[i-1]=='.' && hamsters[i+1]=='H'){
                        hamsters[i-1]='F';
                        c++;
                    }
                    
                }
            }
            
        }    
        return c;
    }
};