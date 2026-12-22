/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=9AijB48hjRI
    Company Tags                : Will update soon
    Leetcode Link               : https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters
*/


/************************************************************ C++ *****************************************************/
//Approach (Sort and delete ones with minimum frequency if required)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        //Count frequency of each character
        for(char &ch : s) {
            freq[ch-'a']++;
        }

        //Sort them in ascending order
        sort(begin(freq), end(freq));

        //Now leave last k unique characters and remove all remaining
        return accumulate(begin(freq), end(freq)-k, 0);
    }
};




/************************************************************ JAVA *****************************************************/
//Approach (Sort and delete ones with minimum frequency if required)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public int minDeletion(String s, int k) {
        int[] freq = new int[26];

        // Count frequency of each character
        for (char ch : s.toCharArray()) {
            freq[ch - 'a']++;
        }

        // Sort them in ascending order
        Arrays.sort(freq);

        // Keep the last k most frequent characters, delete all the rest
        int deletions = 0;
        for (int i = 0; i < 26 - k; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
}
