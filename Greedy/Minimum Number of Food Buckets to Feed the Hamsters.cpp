/*         Scroll down to see JAVA code also                    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=ELLAQ1k4juM
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
*/


/********************************************************************* C++ ****************************************************************/
//Approach (Greedily put Food such that we cover most Hamster)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int count = 0;
        int i = 0;

        while(i < n) {
            if(hamsters[i] == 'H') {
                if(i+1 < n && hamsters[i+1] == '.') {
                    count++;
                    i += 3;
                } else if(i-1 >= 0 && hamsters[i-1] == '.') {
                    count++;
                    i += 1;
                } else {
                    return -1;
                }
            } else {
                i++;
            }
        }

        return count;
    }
};



/********************************************************************* JAVA ****************************************************************/
//Approach (Greedily put Food such that we cover most Hamster)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public int minimumBuckets(String hamsters) {
        int n = hamsters.length();

        int count = 0;
        int i = 0;

        while (i < n) {
            if (hamsters.charAt(i) == 'H') {
                if (i + 1 < n && hamsters.charAt(i + 1) == '.') {
                    // Place food to the right of this hamster; it also covers a hamster at i+2
                    count++;
                    i += 3;
                } else if (i - 1 >= 0 && hamsters.charAt(i - 1) == '.') {
                    // Can't place on the right, so place on the left
                    count++;
                    i += 1;
                } else {
                    // Hamster has no free adjacent spot
                    return -1;
                }
            } else {
                i++;
            }
        }

        return count;
    }
}
