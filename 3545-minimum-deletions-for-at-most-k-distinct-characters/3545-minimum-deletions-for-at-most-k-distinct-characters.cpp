class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }
        int distinct = 0;
        for (int f : freq) {
            if (f > 0) {
                distinct++;
            }
        }
        if (distinct <= k) {
            return 0;
        }
        sort(freq.begin(), freq.end());
        
        int toDelete = distinct - k;
        int out = 0;
        int startIdx = 26 - distinct;
        for (int i = startIdx; i < startIdx + toDelete; i++) {
            out += freq[i];
        }

        return out;
    }
};
