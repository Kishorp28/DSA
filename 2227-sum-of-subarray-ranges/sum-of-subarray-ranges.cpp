class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long tot = 0;

        for(int i = 0 ; i<n ; i++){
            int curmin = INT_MAX;
            int curmax = INT_MIN;

            for(int j = i ; j <n ; j++){

                curmin = min(nums[j],curmin);
                curmax = max(nums[j],curmax);

                tot += (long long)(curmax - curmin); 
            }
        }
        return tot;
        
    }
};