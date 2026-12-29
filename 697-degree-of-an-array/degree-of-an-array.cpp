class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        map<int,int> mp;
        map<int,int> first;
        map<int,int> last;

        for(int i = 0 ; i < nums.size() ; i++){
            int x =nums[i];

            mp[x]++;

            if(mp[x] == 1){
                first[x] = i;
            }
            last[x] = i;
        }
        int deg = 0;
        int ans = nums.size();

        for(auto p : mp){
            int freq = p.second;
            int x = p.first;

            int len = last[x] - first[x] +1;

            if(freq > deg){
                deg = freq;
                ans = len;

            }else if(freq == deg){
                ans = min(ans,len);
            }

        }
        return ans;
        
    }
};