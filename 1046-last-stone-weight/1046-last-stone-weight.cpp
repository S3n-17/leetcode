class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        sort(stones.begin(),stones.end());
        while(size(stones)>1){
            int l = stones.back();
            stones.pop_back(); 
            int sl = stones.back();
            stones.pop_back();
            if(l-sl>0){
                int n = l-sl;
                int high = size(stones);
                int mid=0+high/2;
                int i = (high==0 || stones[mid]>n)?0:mid;
                while(i<high){
                    if(n<stones[i]){
                        break;
                    }
                    i++;
                }
                stones.insert(stones.begin()+i,n);
            }
        }
        if(stones.empty()){
            return 0;
        }
        return stones[0];
    }
};