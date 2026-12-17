/*			Scroll below to see JAVA code also			*/
/*
	    MY YOUTUBE VIDEO ON THIS Qn     : https://www.youtube.com/watch?v=v3ykeYWApzQ
    	Company Tags  		            : Will update later
    	Leetcode Link 		            : https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element
		
		Similar Problem - Longest Non-Decreasing Subarray After Replacing at Most One Element | Leetcode 3738 - https://www.youtube.com/watch?v=uUdlL4jlhHE
*/


/*************************************************************** C++ *************************************************/
//Approach (2 pointers)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int result = 3; //4 <= nums.length <= 10^5

        int len = 2;
		//Explore +1 cases in existing Aritthmeit subarrays
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                len++;
            else
                len = 2;
            result = max(result, min(n, len + 1));
        }

		//Explore merge cases
        for (int i = 1; i + 1 < n; i++) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) 
                continue;

            int d = gap / 2;
            if (nums[i] - nums[i - 1] == d) 
                continue;

            int left = 1;
            for (int j = i - 1; j >= 1 && nums[j] - nums[j - 1] == d; j--)
                left++;

            int right = 1;
            for (int j = i + 1; j + 1 < n && nums[j + 1] - nums[j] == d; j++)
                right++;

            result = max(result, left + 1 + right);
        }

        return result;
    }
};



/*************************************************************** JAVA *************************************************/
//Approach (2 pointers)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public int longestArithmetic(int[] nums) {
        int n = nums.length;
        int result = 3; //4 <= nums.length <= 10^5

        int len = 2;
		//Explore +1 cases in existing Aritthmeit subarrays
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                len++;
            else
                len = 2;
            result = Math.max(result, Math.min(n, len + 1));
        }

		//Explore merge cases
        for (int i = 1; i + 1 < n; i++) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0)
                continue;

            int d = gap / 2;
            if (nums[i] - nums[i - 1] == d)
                continue;

            int left = 1;
            for (int j = i - 1; j >= 1 && nums[j] - nums[j - 1] == d; j--)
                left++;

            int right = 1;
            for (int j = i + 1; j + 1 < n && nums[j + 1] - nums[j] == d; j++)
                right++;

            result = Math.max(result, left + 1 + right);
        }

        return result;
    }
}
