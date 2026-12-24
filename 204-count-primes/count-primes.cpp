class Solution {
public:
    int countPrimes(int n) {
        vector<bool> prime(n,true);
        if(n <= 2){
            return 0;
        }
        prime[0] = false;
        prime[1] = false;

        for(int i = 2 ; i*i < n ; i++){

            for(int j = i*i ; j < n ;j+=i){
                
                    prime[j] = false;
                 
                
            }
        }
        int c = 0 ;
        for(int  j = 2 ; j < n ; j++){
            if(prime[j]){
                c++;
            }
        }
        return c;
        
    }
};