class Solution {
public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int gap = INT_MIN;
        int n = nums.size();

        for(int i = 1 ; i < n ; i++ ){
            int ans = abs(nums[i-1] - nums[i]);
            gap = max(gap,ans);
        }
        return gap == INT_MIN ? 0 : gap;
    }
};