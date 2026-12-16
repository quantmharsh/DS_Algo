// //Leetcode:3738. Longest Non-Decreasing Subarray After Replacing at Most One Element
// You are given an integer array nums.

// You are allowed to replace at most one element in the array with any other integer value of your choice.

// Return the length of the longest non-decreasing subarray that can be obtained after performing at most one replacement.

// An array is said to be non-decreasing if each element is greater than or equal to its previous one (if it exists).

 

// Example 1:

// Input: nums = [1,2,3,1,2]

// Output: 4

// Explanation:

// Replacing nums[3] = 1 with 3 gives the array [1, 2, 3, 3, 2].

// The longest non-decreasing subarray is [1, 2, 3, 3], which has a length of 4.

// Example 2:

// Input: nums = [2,2,2,2,2]

// Output: 5

// Explanation:

// All elements in nums are equal, so it is already non-decreasing and the entire nums forms a subarray of length 5.

 

// Constraints:

// 1 <= nums.length <= 105
// -109 <= nums[i] <= 109​​​​​​​
class Solution {
public:
    //Approach: 2 Pointers
    //TC: O(N)
    //SC: O(1)
    int longestSubarray(vector<int>& nums) {
        
        int n =nums.size();
        int i=0;
        int result=0;
        int prevLen=0;
        bool changeLeft , changeCurrent;
        while(i<n)
        {
            int j =i;
            while(j<n-1 && nums[j]<=nums[j+1])
            {
                j++;
            }
            int len =j-i+1;
            //we can always cahnge 1 element . and handling corner case . if already we  have complete sorted array then len+1 will be wriong so take min
            result=max(result , min(len+1 , n));

            if(i>=2)
            {
                 changeLeft=(nums[i-2]<=nums[i]);
            
                 changeCurrent= (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurrent)
                {
                    result= max(result , prevLen+len);
                }
            }
               
            
            prevLen=len;
            i=j+1;

        }
        return result;
    }
};