//Problem

      /*Given a positive integer n, find whether the binary representation of n has only the most significant bit (MSB) and the least significant bit (LSB) set.
      
      Examples:
      
      Input: n = 9
      Output: true
      Explanation: (9)10 = (1001)2, only the first and last bits are set.
      Input: n = 15
      Output: false
      Explanation: (15)10 = (1111)2, except first and last there are other bits also which are set.
      Constraints:
      
      1 ≤ n ≤ 109
        */

//Solution

class Solution {
  public:

    int onlyFirstAndLastAreSet(long long int n) {
        if(n==1){
            return 1;
        }
        if(n%2==0){
            return 0;
        }
        
        long long x = n-1;
        
        if((x&(x-1))==0){
            return 1;
        }
            return 0;
    }
};
