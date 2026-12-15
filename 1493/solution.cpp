#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0;
        int zeroCount = 0;
        int maxLength = 0;

        for (int right = 0; right < nums.size(); ++right) {
            // Expand the window and track zeros
            if (nums[right] == 0) {
                zeroCount++;
            }

            // Shrink the window from the left until there is at most one zero
            while (zeroCount > 1) {
                if (nums[left] == 0) {
                    zeroCount--;
                }
                left++;
            }

            // Window size is (right - left + 1), minus 1 because we MUST delete one element
            maxLength = max(maxLength, right - left);
        }

        return maxLength;
    }
};
