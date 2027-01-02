//Problem

      /*Given an array of integers arr[], return true if it is possible to split it in two subarrays (without reordering the elements), such that the sum of the two subarrays are equal. If it is not possible then return false.
      
      Examples:
      
      Input: arr[] = [1, 2, 3, 4, 5, 5]
      Output: true
      Explanation: We can divide the array into [1, 2, 3, 4] and [5, 5]. The sum of both the subarrays are 10.
      Input: arr[] = [4, 3, 2, 1]
      Output: false
      Explanation: We cannot divide the array into two subarrays with equal sum.
      Constraints:
      
      1 ≤ arr.size() ≤ 105
      1 ≤ arr[i] ≤ 106
       */

//Solution

class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        long long totalSum = 0;
        for(int x:arr){
            totalSum+=x;
        }
        if(totalSum%2 != 0){
            return false;
        }
        
        long long target = totalSum/2;
        long long prefixSum = 0;
        
        for(int i=0; i+1<arr.size(); ++i){
            prefixSum+=arr[i];
            if(target==prefixSum){
                return true;
            }
        }
        return false;
    }
};
