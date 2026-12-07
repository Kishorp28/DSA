class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int c = 0;

        for(int i = 0; i < n ; i++){
            if(hamsters[i] == 'H'){
                bool left = (i+1 < n && hamsters[i+1] == 'f');
                bool right = (i-1 >= 0 && hamsters[i-1] == 'f');
                if(left || right){
                    continue;
                }

                bool rightside = (i+1 < n &&hamsters[i+1] == '.');
                bool leftside = (i-1 >= 0 &&hamsters[i-1] == '.');
                if(rightside){
                    c++;
                    hamsters[i+1] = 'f';
                }

                else if(leftside){
                    c++;
                    hamsters[i-1] = 'f';
                }else{
                    return -1;
                }

            }
        }
        return c;
        
    }
};