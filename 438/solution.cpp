#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int sLen = s.length();
        int pLen = p.length();
        
        // Edge case: s cannot contain an anagram of p if it is shorter
        if (sLen < pLen) {
            return {};
        }
        
        vector<int> pCount(26, 0);
        vector<int> sCount(26, 0);
        vector<int> result;
        
        // Populate frequency counts for p and the initial window of s
        for (int i = 0; i < pLen; i++) {
            pCount[p[i] - 'a']++;
            sCount[s[i] - 'a']++;
        }
        
        // Check if the initial window at index 0 is an anagram
        if (pCount == sCount) {
            result.push_back(0);
        }
        
        // Slide the window one character at a time across s
        for (int i = pLen; i < sLen; i++) {
            // Add the new character entering from the right
            sCount[s[i] - 'a']++;
            
            // Remove the old character leaving from the left
            sCount[s[i - pLen] - 'a']--;
            
            // Compare frequency vectors (takes O(26) = O(1) time)
            if (pCount == sCount) {
                result.push_back(i - pLen + 1);
            }
        }
        
        return result;
    }
};
