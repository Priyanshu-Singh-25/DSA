//Problem

      /*Given two binary strings s1 and s2, return their sum as a binary string. The input strings may contain leading zeros, but the output must not have any leading zeros, except for the single digit “0”.
      
      Input: s1 = "1101", s2 = "111"
      Output: 10100
      Explanation: Add the digits from the right, carrying when a column sums to 2 or more.
        1101
      +  111
      ------
       10100
      Input: s1 = "00100", s2 = "010"
      Output: 110
      Explanation: The leading zeros in s1 do not change its value, so “00100” is 100 and “010” is 10. Adding them gives 110.
        100
      +  10
      ------
        110
      Constraints:
      
      1 ≤ s1.size(), s2.size() ≤ 106
        */

//Solution

// User function template for C++
class Solution {
public:
    string addBinary(string& s1, string& s2) {
        int m = s1.size() - 1;
        int n = s2.size() - 1;
        int carry = 0;
        string str = "";

        // Process both strings while both have characters
        while (m >= 0 && n >= 0) {
            int sum = (s1[m] - '0') + (s2[n] - '0') + carry;
            str += (sum % 2) + '0';
            carry = sum / 2;
            m--;
            n--;
        }

        // Process remaining digits of s1
        while (m >= 0) {
            int sum = (s1[m] - '0') + carry;
            str += (sum % 2) + '0';
            carry = sum / 2;
            m--;
        }

        // Process remaining digits of s2
        while (n >= 0) {
            int sum = (s2[n] - '0') + carry;
            str += (sum % 2) + '0';
            carry = sum / 2;
            n--;
        }

        // If carry remains
        if (carry) {
            str += '1';
        }
        

        reverse(str.begin(), str.end());
        while (str.size() > 1 && str[0] == '0') {
            str.erase(0, 1);
        }
        return str;
    }
};
