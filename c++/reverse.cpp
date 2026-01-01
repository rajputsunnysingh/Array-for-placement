class Solution {
public:
    int reverse(int n) {
        int revnum = 0;  
        int lastdigit;  
        
        while(n > 0) {
            lastdigit = n % 10;              
            revnum = (revnum * 10) + lastdigit; 
            n = n / 10;                      
        }

        return revnum;  
    }
};
