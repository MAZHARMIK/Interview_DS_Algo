/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=aCylFAah1z4
    Company Tags                : Facebook, Amazon
    Leetcode Link               : https://leetcode.com/problems/ugly-number/
*/


/*********************************************************** C++ **************************************************/
//Approach (Iterate and find)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    bool isUgly(int n) {
        while(n > 1) {
            if(n%2 == 0)
                n /= 2;
            else if(n%3 == 0)
                n /= 3;
            else if(n%5 == 0)
                n /= 5;
            else
                return false;
        }
        return n == 1;
    }
};



/*********************************************************** JAVA **************************************************/
//Approach (Iterate and find)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public boolean isUgly(int n) {
        while (n > 1) {
            if (n % 2 == 0)
                n /= 2;
            else if (n % 3 == 0)
                n /= 3;
            else if (n % 5 == 0)
                n /= 5;
            else
                return false;
        }
        return n == 1;
    }
}
