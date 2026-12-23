/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=kwDe3UD6wVU
    Company Tags                : will update soon
    Leetcode Link               : https://leetcode.com/problems/total-appeal-of-a-string
    Key Concept Similar to      : https://www.youtube.com/watch?v=2uePsQzMDnA (Sum of Subarray Ranges | Leetcode 2104)
*/


/**************************************************************** C++ ****************************************************************/
//Approach (check each character contribution to number of substrings) - Key Concept Similar to : https://www.youtube.com/watch?v=2uePsQzMDnA (Sum of Subarray Ranges | Leetcode 2104)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    typedef long long ll;

    ll appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);
        
        ll result = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd  = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};



/**************************************************************** JAVA ****************************************************************/
//Approach (check each character contribution to number of substrings) - Key Concept Similar to : https://www.youtube.com/watch?v=2uePsQzMDnA (Sum of Subarray Ranges | Leetcode 2104)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public long appealSum(String s) {
        int n = s.length();
        int[] last = new int[26];
        Arrays.fill(last, -1);

        long result = 0;

        for (int i = 0; i < n; i++) {
            int ch = s.charAt(i) - 'a';

            long leftStart = i - last[ch];
            long rightEnd = n - i;

            result += leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
}
