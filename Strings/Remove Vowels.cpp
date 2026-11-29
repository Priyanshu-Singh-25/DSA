//Problem

      /*Given a string s. Your task is to remove the vowels from the string.
      
      Examples:
      
      Input: s = "welcome to geeksforgeeks"
      Output: "wlcm t gksfrgks"
      Explanation: Vowels were ignored only consonents were returned in the same order.
      Input: s = "what is your name ?"
      Output: wht s yr nm ?
      Constraints:
      
      1 ≤ s.size() ≤ 105
      s contains lowercase English Alphabets, whitespaces and special characters.
        */

//Solution

class Solution {
  public:

    string removeVowels(string& s) {
        string v;
        for(int i=0; i<s.length(); ++i){
            if(s[i]!='a' && s[i]!='e' && s[i]!='i' && s[i]!='o' &&s[i]!='u'){
                v.push_back(s[i]);
            }
        }
        return v;
    }
};
