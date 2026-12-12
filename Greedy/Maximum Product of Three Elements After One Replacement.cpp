/*         Scroll down to see JAVA code also                    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=m9lDMIVmN2o
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement
*/


/********************************************************************* C++ ****************************************************************/
//Approach (Greeduly pick max elements)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl       = INT_MIN;
        int secondMaxEl = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            if(abs(nums[i]) > maxEl) {
                secondMaxEl = maxEl;
                maxEl       = abs(nums[i]);
            } else if(abs(nums[i]) > secondMaxEl) {
                secondMaxEl = abs(nums[i]);
            }
        }

        return 1LL* maxEl * secondMaxEl * 1e5;
    }
};



/********************************************************************* JAVA ****************************************************************/
//Approach (Greeduly pick max elements)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public long maxProduct(int[] nums) {
        int maxEl = Integer.MIN_VALUE;
        int secondMaxEl = Integer.MIN_VALUE;

        for (int i = 0; i < nums.length; i++) {
            int abs = Math.abs(nums[i]);
            if (abs > maxEl) {
                secondMaxEl = maxEl;
                maxEl = abs;
            } else if (abs > secondMaxEl) {
                secondMaxEl = abs;
            }
        }

        return 1L * maxEl * secondMaxEl * 100000L;
    }
}
