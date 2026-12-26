class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int b[101] = {0};
        for(int i = 0; i<bulbs.size();i++){
            if(b[bulbs[i]]==0){
                b[bulbs[i]] = 1;
            }
            else{
                b[bulbs[i]] = 0;
            }
        }
        vector<int> output;
   
        for(int i=0;i<101;i++){
            if(b[i] == 1){
                output.push_back(i);
            }
        }
        return output;
    }
};