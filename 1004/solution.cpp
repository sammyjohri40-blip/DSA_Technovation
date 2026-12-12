class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int r = 0; 
        int zero = 0;
        int max_len = 0;
        while(r < n){
            if(nums[r] == 0){
                zero++;
            }
            while(zero > k){
               if(nums[l] == 0){
                 zero--;
               }
               l++;
            }
            max_len = max(max_len, r - l + 1);
            r++;
        }
        return max_len;
    }
};
