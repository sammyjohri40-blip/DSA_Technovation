class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int l = 0;
        int r = 0;
        int minlen = INT_MAX;
        int sidx = -1;
        int hash[256] = {0};
        for(int i = 0; i<m; i++){
            hash[t[i]]++;
        }
        int count  = 0;
        while(r < n){
            if(hash[s[r]] > 0){
                count++;
            }
            hash[s[r]]--;
            while(count == m){
                if(r-l+1 < minlen){
                    minlen = r-l+1;
                    sidx = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0){
                    count--;
                }
                l++;
            }
            r++;
        }
        if(minlen == INT_MAX){
            return "";
        }
        return s.substr(sidx, minlen);
    }
};
