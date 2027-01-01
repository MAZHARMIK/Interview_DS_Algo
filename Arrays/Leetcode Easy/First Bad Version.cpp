/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=1fyJ94GUBSo
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/first-bad-version/
*/


/*********************************************************** C++ **************************************************/
//Approach (Binary Search on Answer)
//T.C : O(log(n))
//S.C : O(1)
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, h = n;
        int result = -1;

        while(l <= h) {
            int mid = l + (h-l)/2; //avoiding overflow for large inputs

            if(isBadVersion(mid)) {
                result = mid;
                h = mid-1;
            } else {
                l = mid+1;
            }
        }
        return result;
    }
};



/*********************************************************** JAVA **************************************************/
//Approach (Binary Search on Answer)
//T.C : O(log(n))
//S.C : O(1)
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int l = 1, h = n;
        int result = -1;

        while (l <= h) {
            int mid = l + (h - l) / 2; // avoids overflow for large inputs

            if (isBadVersion(mid)) {
                result = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return result;
    }
}
