class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<vector<int>> range;
        vector<int> ind;
        int c = 0;

        for(int i=0; i<n; i++){
            if(lights[i]!=0){
                range.push_back({
                    max(0,i-lights[i]),
                    min(n-1,i+lights[i])
                });
            }
        }
        vector<int> diff(n+1, 0);

        for(auto x : range){
            diff[x[0]]++;
            diff[x[1]+1]--;
        }

        int cover = 0;

        for(int i=0; i<n; i++){
            cover += diff[i];

            if(cover == 0){
                ind.push_back(i);
            }
        }
        

        int sz = size(ind);

        for(int i=0; i<sz; i++){
            if(i==sz-1 || ind[i+1]-ind[i]>1){
                c++;
            }
            else if(i+2<sz && ind[i+1]-ind[i]==1 &&
                    ind[i+2]-ind[i+1]==1){
                c++;
                i+=2;
            }
            else if(i+1<sz && ind[i+1]-ind[i]==1){
                c++;
                i++;
            }
        }

        return c;
    }
};