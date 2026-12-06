class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(magazine.size() < ransomNote.size()){
            return false;
        }
        unordered_map<char,int> s;
        for(char i : magazine){
            s[i] +=1;
        }

        for(char i : ransomNote){
            if(s[i] > 0){
                s[i]--;
            }else{
                return false;
            }
        }
        return true;

        



        
    }
};