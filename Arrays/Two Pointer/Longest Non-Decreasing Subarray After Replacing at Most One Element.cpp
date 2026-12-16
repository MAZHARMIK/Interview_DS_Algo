/*			Scroll below to see JAVA code also			*/
/*
	    MY YOUTUBE VIDEO ON THIS Qn   : https://www.youtube.com/watch?v=uUdlL4jlhHE
    	Company Tags  		            : Will update later
    	Leetcode Link 		            : https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element
*/


/*************************************************************** C++ *************************************************/
//Approach (2 pointers)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        
        int prevSubarrayLen = 0;
        int i = 0;

        int result = 1;

        while(i < n) {
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1])
                j++;
            
            int len = j-i+1;

            //case-1 Increase by +1
            result = max(result, min(len+1, n));

            //Case 2 : explore merging
            if(i >= 2) {
                bool changeLeft = (nums[i-2] <= nums[i]);

                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);


                if(changeLeft || changeCurr) {
                    result = max(result, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
            i = j+1;
        }

        return result;
    }
};




/*************************************************************** JAVA  *************************************************/
//Approach (2 pointers)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public int longestSubarray(int[] nums) {
        int n = nums.length;

        int prevSubarrayLen = 0;
        int i = 0;

        int result = 1;

        while (i < n) {
            int j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1])
                j++;

            int len = j - i + 1;

            // Case 1: Increase by +1
            result = Math.max(result, Math.min(len + 1, n));

            // Case 2: explore merging
            if (i >= 2) {
                boolean changeLeft = (nums[i - 2] <= nums[i]);

                boolean changeCurr = (i + 1 < n) && (nums[i - 1] <= nums[i + 1]);

                if (changeLeft || changeCurr) {
                    result = Math.max(result, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
            i = j + 1;
        }

        return result;
    }
}
