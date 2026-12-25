/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=ht-wUjFKgyw
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/bulb-switcher-ii
*/


/*********************************************************** C++ **************************************************/
//Approach (Maths + Obervation)
//T.C = O(1)
//S.C : O(1)
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);

        if (presses == 0) 
            return 1;

        if (presses == 1) {
            int arr[] = {2, 3, 4};
            return arr[n - 1];
        }

        if (presses == 2) {
            int arr[] = {2, 4, 7};
            return arr[n - 1];
        }

        int arr[] = {2, 4, 8};
        return arr[n - 1];
    }
};



/*********************************************************** JAVA **************************************************/
//Approach (Maths + Obervation)
//T.C = O(1)
//S.C : O(1)
class Solution {
    public int flipLights(int n, int presses) {
        n = Math.min(n, 3);

        if (presses == 0)
            return 1;

        if (presses == 1) {
            int[] arr = {2, 3, 4};
            return arr[n - 1];
        }

        if (presses == 2) {
            int[] arr = {2, 4, 7};
            return arr[n - 1];
        }

        int[] arr = {2, 4, 8};
        return arr[n - 1];
    }
}
