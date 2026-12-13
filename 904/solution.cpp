#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> basket;
        int left = 0;
        int maxFruits = 0;

        for (int right = 0; right < fruits.size(); ++right) {
            // Add the current fruit to the window
            basket[fruits[right]]++;

            // Shrink the window from the left if we exceed 2 fruit types
            while (basket.size() > 2) {
                basket[fruits[left]]--;
                if (basket[fruits[left]] == 0) {
                    basket.erase(fruits[left]);
                }
                left++;
            }

            // Update the maximum window size found so far
            maxFruits = max(maxFruits, right - left + 1);
        }

        return maxFruits;
    }
};
