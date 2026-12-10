//Problem

      /*Given an array arr, find the floor of average of the prefix array at every index. 
      
      Examples:
      
      Input: arr[] = [10, 20, 30, 40, 50]
      Output: [10, 15, 20, 25, 30] 
      Explanation: 10 / 1 = 10, (10 + 20) / 2 = 15, (10 + 20 + 30) / 3 = 20 and so on.
      Input: arr[] = [12, 1]
      Output: [12, 6] 
      Constraints:
      
      1 ≤ arr.size() ≤ 105
      1 ≤ arr[i] ≤ 106
        */

//Solution

class Solution {
  public:
    vector<int> prefixAvg(vector<int> &arr) {
        int n = arr.size();
        vector<int>result;
        int c=1;
        long long sum = 0;
       for(int i=0; i<n; ++i){
           sum+=arr[i];
           result.push_back(sum/c);
           c++;
       }
       return result;
    }
};
