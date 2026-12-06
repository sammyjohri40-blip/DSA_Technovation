#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        
        // s2 cannot contain a permutation of s1 if it is shorter
        if (n1 > n2) return false;
        
        vector<int> s1_count(26, 0);
        vector<int> window_count(26, 0);
        
        // Build frequency counts for s1 and the first window of s2
        for (int i = 0; i < n1; ++i) {
            s1_count[s1[i] - 'a']++;
            window_count[s2[i] - 'a']++;
        }
        
        // Check if the initial window is already a match
        if (s1_count == window_count) return true;
        
        // Slide the window across the rest of s2
        for (int i = n1; i < n2; ++i) {
            // Add the new character entering from the right
            window_count[s2[i] - 'a']++;
            // Remove the old character leaving from the left
            window_count[s2[i - n1] - 'a']--;
            
            // Compare the 26-element vectors
            if (s1_count == window_count) return true;
        }
        
        return false;
    }
};
