class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {

        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> ans;
        int idx = 0;
        
        for(int i = 1; i <= n; i++){
            if(idx < n && nums[idx] == i){
                idx++;
                while(idx < n && nums[idx] == i){
                    idx++;
                }
                
            }else{
                ans.push_back(i);
            }
        }
        return ans;

        
        
    }
};