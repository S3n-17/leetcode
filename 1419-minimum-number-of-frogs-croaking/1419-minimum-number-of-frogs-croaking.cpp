class Solution {
public:
    int minNumberOfFrogs(string croakOfFrogs) {
        int c=0, r=0, o=0, a=0, k=0, active=0, mx=0;
        for(int i=0; i<size(croakOfFrogs); i++){
            switch (croakOfFrogs[i]){
                case 'c': 
                c++;
                active++;
                mx=max(mx,active);
                break;
                case 'r': 
                if(c==0){
                    return -1;
                }
                c--;
                r++;
                break;
                case 'o': 
                if(r==0){
                    return -1;
                }
                r--;
                o++;
                break;
                case 'a': 
                if(o==0){
                    return -1;
                }
                o--;
                a++;
                break;
                case 'k': 
                if(a==0){
                    return -1;
                }
                a--;
                k++;
                active--;
                mx=max(mx,active);
                break;
                default:
                return -1;
            }
        }
        if(active!=0){
            return -1;
        }
        return mx;
    }
};