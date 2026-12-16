class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1){
            return s;
        }
        string res ="";
        int inc = 2*(numRows -1);

        for(int i = 0 ; i < numRows ; i++){
            for(int j = i ; j < s.size() ; j += inc){
                res += s[j];
                int diagonal = j + inc - 2*i;

                if(i != 0 && i != numRows -1 && diagonal < s.size()){
                    res += s[diagonal];
                }
            }
        }
        return res;
        
    }
};