#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int current_sum = 0;
        int min_len = INT_MAX;

        for (int right = 0; right < nums.size(); ++right) {
            current_sum += nums[right];

            // Shrink the window from the left as small as possible while valid
            while (current_sum >= target) {
                min_len = min(min_len, right - left + 1);
                current_sum -= nums[left];
                left++;
            }
        }

        return (min_len == INT_MAX) ? 0 : min_len;
    }
};
