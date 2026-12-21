/*     Scroll below to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS QN : https://www.youtube.com/watch?v=dmrOq52UrYI
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
*/


/****************************************************************** C++ **********************************************************/
//Approach-1 (Recursion Memoization)
//T.C : O(n * m * D), where D = 1999 (range of diff)
//S.C : O(n * m * D)
class Solution {
public:
    int memo[41][41][1999];

    bool solve(int i, int j, int diff, string &s1, string &s2) {
        // Base case: both strings fully processed
        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        // Memoization (offset diff by 999 to avoid negative index)
        if (memo[i][j][diff + 999] != -1) {
            return memo[i][j][diff + 999];
        }

        // Case: Digits in s1
        if (i < s1.length() && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < s1.length() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: Digits in s2
        if (j < s2.length() && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < s2.length() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: s1 has extra unmatched characters, consume a letter from s2
        if (diff > 0 && j < s2.length() && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: s2 has extra unmatched characters, consume a letter from s1
        if (diff < 0 && i < s1.length() && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: Both sides balanced, letters must match
        if (diff == 0 && i < s1.length() && j < s2.length() && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        return memo[i][j][diff + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return solve(0, 0, 0, s1, s2);
    }
};



//Approach-2 (Mapping Recursion Memo Code to bottom Up line by line) - TLE
//Why TLE ? - Recursion-Memo only computes the diff values that actually show up, while bottom-up computes all 1999 of them for every (i, j), even though most are never needed.
//T.C : O(n * m * D), where D = 1999 (range of diff)
//S.C : O(n * m * D)
class Solution {
public:
    bool dp[41][41][1999];

    bool possiblyEquals(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();

        memset(dp, false, sizeof(dp));

        for (int i = n; i >= 0; i--) {
            for (int j = m; j >= 0; j--) {
                for (int diff = -999; diff <= 999; diff++) {

                    // Base case: both strings fully processed
                    if (i == n && j == m) {
                        dp[i][j][diff + 999] = (diff == 0);
                        continue;
                    }

                    // Case: Digits in s1
                    if (i < n && isdigit(s1[i])) {
                        int num = 0;
                        for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                            num = num * 10 + (s1[k] - '0');
                            if (diff + num <= 999 && dp[k + 1][j][diff + num + 999]) {
                                dp[i][j][diff + 999] = true;
                            }
                        }
                    }

                    // Case: Digits in s2
                    if (j < m && isdigit(s2[j])) {
                        int num = 0;
                        for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                            num = num * 10 + (s2[k] - '0');
                            if (diff - num >= -999 && dp[i][k + 1][diff - num + 999]) {
                                dp[i][j][diff + 999] = true;
                            }
                        }
                    }

                    // Case: s1 has extra unmatched characters, consume a letter from s2
                    if (diff > 0 && j < m && isalpha(s2[j])) {
                        if (dp[i][j + 1][diff - 1 + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }

                    // Case: s2 has extra unmatched characters, consume a letter from s1
                    if (diff < 0 && i < n && isalpha(s1[i])) {
                        if (dp[i + 1][j][diff + 1 + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }

                    // Case: Both sides balanced, letters must match
                    if (diff == 0 && i < n && j < m && s1[i] == s2[j]) {
                        if (dp[i + 1][j + 1][diff + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }
                }
            }
        }

        return dp[0][0][0 + 999];
    }
};




/****************************************************************** JAVA **********************************************************/
//Approach-1 (Recursion Memoization)
//T.C : O(n * m * D), where D = 1999 (range of diff)
//S.C : O(n * m * D)
class Solution {
    int[][][] memo = new int[41][41][1999];

    private boolean solve(int i, int j, int diff, String s1, String s2) {
        // Base case: both strings fully processed
        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        // Memoization (offset diff by 999 to avoid negative index)
        if (memo[i][j][diff + 999] != -1) {
            return memo[i][j][diff + 999] == 1;
        }

        // Case: Digits in s1
        if (i < s1.length() && Character.isDigit(s1.charAt(i))) {
            int num = 0;
            for (int k = i; k < s1.length() && k < i + 3 && Character.isDigit(s1.charAt(k)); k++) {
                num = num * 10 + (s1.charAt(k) - '0');
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    memo[i][j][diff + 999] = 1;
                    return true;
                }
            }
        }

        // Case: Digits in s2
        if (j < s2.length() && Character.isDigit(s2.charAt(j))) {
            int num = 0;
            for (int k = j; k < s2.length() && k < j + 3 && Character.isDigit(s2.charAt(k)); k++) {
                num = num * 10 + (s2.charAt(k) - '0');
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    memo[i][j][diff + 999] = 1;
                    return true;
                }
            }
        }

        // Case: s1 has extra unmatched characters, consume a letter from s2
        if (diff > 0 && j < s2.length() && Character.isLetter(s2.charAt(j))) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                memo[i][j][diff + 999] = 1;
                return true;
            }
        }

        // Case: s2 has extra unmatched characters, consume a letter from s1
        if (diff < 0 && i < s1.length() && Character.isLetter(s1.charAt(i))) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                memo[i][j][diff + 999] = 1;
                return true;
            }
        }

        // Case: Both sides balanced, letters must match
        if (diff == 0 && i < s1.length() && j < s2.length() && s1.charAt(i) == s2.charAt(j)) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                memo[i][j][diff + 999] = 1;
                return true;
            }
        }

        memo[i][j][diff + 999] = 0;
        return false;
    }

    public boolean possiblyEquals(String s1, String s2) {
        for (int[][] a : memo) {
            for (int[] b : a) {
                Arrays.fill(b, -1);
            }
        }
        return solve(0, 0, 0, s1, s2);
    }
}



//Approach-2 (Mapping Recursion Memo Code to bottom Up line by line) - TLE
//Why TLE ? - Recursion-Memo only computes the diff values that actually show up, while bottom-up computes all 1999 of them for every (i, j), even though most are never needed.
//T.C : O(n * m * D), where D = 1999 (range of diff)
//S.C : O(n * m * D)
class Solution {
    public boolean possiblyEquals(String s1, String s2) {
        int n = s1.length();
        int m = s2.length();

        boolean[][][] dp = new boolean[n + 1][m + 1][1999];

        for (int i = n; i >= 0; i--) {
            for (int j = m; j >= 0; j--) {
                for (int diff = -999; diff <= 999; diff++) {

                    // Base case: both strings fully processed
                    if (i == n && j == m) {
                        dp[i][j][diff + 999] = (diff == 0);
                        continue;
                    }

                    // Case: Digits in s1
                    if (i < n && Character.isDigit(s1.charAt(i))) {
                        int num = 0;
                        for (int k = i; k < n && k < i + 3 && Character.isDigit(s1.charAt(k)); k++) {
                            num = num * 10 + (s1.charAt(k) - '0');
                            if (diff + num <= 999 && dp[k + 1][j][diff + num + 999]) {
                                dp[i][j][diff + 999] = true;
                            }
                        }
                    }

                    // Case: Digits in s2
                    if (j < m && Character.isDigit(s2.charAt(j))) {
                        int num = 0;
                        for (int k = j; k < m && k < j + 3 && Character.isDigit(s2.charAt(k)); k++) {
                            num = num * 10 + (s2.charAt(k) - '0');
                            if (diff - num >= -999 && dp[i][k + 1][diff - num + 999]) {
                                dp[i][j][diff + 999] = true;
                            }
                        }
                    }

                    // Case: s1 has extra unmatched characters, consume a letter from s2
                    if (diff > 0 && j < m && Character.isLetter(s2.charAt(j))) {
                        if (dp[i][j + 1][diff - 1 + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }

                    // Case: s2 has extra unmatched characters, consume a letter from s1
                    if (diff < 0 && i < n && Character.isLetter(s1.charAt(i))) {
                        if (dp[i + 1][j][diff + 1 + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }

                    // Case: Both sides balanced, letters must match
                    if (diff == 0 && i < n && j < m && s1.charAt(i) == s2.charAt(j)) {
                        if (dp[i + 1][j + 1][diff + 999]) {
                            dp[i][j][diff + 999] = true;
                        }
                    }
                }
            }
        }

        return dp[0][0][0 + 999];
    }
}
