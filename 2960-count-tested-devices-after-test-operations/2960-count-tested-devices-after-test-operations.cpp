class Solution {
public:
    int countTestedDevices(vector<int>& batteryPercentages) {
        int td=0, n=size(batteryPercentages);
        for(int i=0; i<n; i++){
            if(batteryPercentages[i]>0){
                td++;
                for(int j=i+1; j<n; j++){
                    batteryPercentages[j] = max(0, batteryPercentages[j] - 1);
                }
            }
        }
        return td;
    }
};