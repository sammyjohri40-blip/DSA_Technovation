class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0;
        int max_fr = 0;
        int max_len = 0;
        vector<int> freq(26,0);
        for(int r = 0; r<n; r++){
            freq[s[r] - 'A']++;
            max_fr = max(max_fr, freq[s[r] - 'A']);
            while((r-l+1) - max_fr > k){
                freq[s[l] - 'A']--;
                l++;
            }
            max_len = max(max_len, r-l+1);
        }
        return max_len;
    }
};
