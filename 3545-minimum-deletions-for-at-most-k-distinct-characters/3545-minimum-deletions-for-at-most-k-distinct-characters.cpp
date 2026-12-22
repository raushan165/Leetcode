class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for(char c : s){
            freq[c-'a']++;
        }
        int su = 0;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                su+=1;
            }
        }
        int diff = su-k;
        int out=0;
        sort(freq, freq + 26);
        for(int i=0;i<diff;i++){
            for(int i=0;i<26;i++){
                if(freq[i]>0){
                    out+= freq[i];
                    freq[i]=0;
                    break;
            }
        }
        }
    return out;
    }
};