class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double max_avg = INT_MIN;
        int l = 0;
        int r = 0;
        int sum = 0;
        while(r < n){
            sum += nums[r];
            double avg = 0;
            int len = r-l+1;
           if(len == k){
                avg = (double)sum/k;
                max_avg = max(max_avg, avg);
                sum -= nums[l];
                l++;
            }
            r++;
        }
        return max_avg;
    }
};
