// //leetcode:2086. Minimum Number of Food Buckets to Feed the Hamsters
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// You are given a 0-indexed string hamsters where hamsters[i] is either:

// 'H' indicating that there is a hamster at index i, or
// '.' indicating that index i is empty.
// You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or at index i + 1.

// Return the minimum number of food buckets you should place at empty indices to feed all the hamsters or -1 if it is impossible to feed all of them.

 

// Example 1:


// Input: hamsters = "H..H"
// Output: 2
// Explanation: We place two food buckets at indices 1 and 2.
// It can be shown that if we place only one food bucket, one of the hamsters will not be fed.
// Example 2:


// Input: hamsters = ".H.H."
// Output: 1
// Explanation: We place one food bucket at index 2.
// Example 3:


// Input: hamsters = ".HHH."
// Output: -1
// Explanation: If we place a food bucket at every empty index as shown, the hamster at index 2 will not be able to eat.
 

// Constraints:

// 1 <= hamsters.length <= 105
// hamsters[i] is either'H' or '.'.

class Solution {
public:
    //Approach: Greedy
    //Just find the best spot to keep bucket
    //if we keep bucket at place where on both left and right we have birds then it is best
    //so if  hamsters[i]=='H' check whether i+1 is '.'  if then place bucket there and do i+3. 
    //because if i+2 is . then no loss . but if i+2 is h then its beneficail .
    //if hamsters[i]==. then move  i++
    //if  on both side of h we have more h then return -1 no ans possible
    //at last return cnt
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int i =0;
        int cnt =0;
        while(i<n)
        {
            if(hamsters[i]=='H')
            {
                if( i+1<n &&hamsters[i+1]=='.')
                {
                    cnt++;
                    i+=3;
                }
                else if(i-1>=0 &&hamsters[i-1]=='.')
                {
                    cnt++;
                    i++;
                }
                else{
                    return -1;
                }
            }
            else{
                i++;
            }
        }
        return cnt;
    }
};