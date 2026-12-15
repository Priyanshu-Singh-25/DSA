//Problem

      /*Given an array of integers arr[]  and a number k. Return the maximum sum of a subarray of size k.
      
      Note: A subarray is a contiguous part of any given array.
      
      Examples:
      
      Input: arr[] = [100, 200, 300, 400], k = 2
      Output: 700
      Explanation: arr2 + arr3 = 700, which is maximum.
      Input: arr[] = [1, 4, 2, 10, 23, 3, 1, 0, 20], k = 4
      Output: 39
      Explanation: arr1 + arr2 + arr3 + arr4 = 39, which is maximum.
      Input: arr[] = [100, 200, 300, 400], k = 1
      Output: 400
      Explanation: arr3 = 400, which is maximum.
      Constraints:
      
      arr.size() ≤ 106
      0 ≤ arr[i] ≤ 106
      1 ≤ k ≤ arr.size()
      
      */

//Solution

class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        
        int n = arr.size();
        int max = 0;
        int sum = 0;
        for(int i=0; i<k; ++i){
            sum+=arr[i];
        }
        max=sum;
        for(int i=k; i<n; ++i){
          sum+=arr[i];
          sum-=arr[i-k];
          if(sum>max){
              max=sum;
          }
        }
        
        return max;
    }
};
