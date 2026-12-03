/*
    MY YOUTUBE VIDEO ON THIS Qn - https://www.youtube.com/watch?v=7UBEku3y2Ig
    Company Tags                - Google, Amazon, Microsoft, Facebook, Qualcomm
    Leetcode Link               - https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
*/

//Using Brute Force naive Approach
class Solution {
public:
    int strStr(string haystack, string needle) {
        int m = haystack.length();
        int n = needle.length();
        
        for(int i = 0; i <= m-n; i++) { //haystack
            
            for(int j = 0; j < n; j++) { //needle
                
                if(haystack[i+j] != needle[j])
                    break;
                
                if(j == n-1)
                    return i;
                
            }
            
        }
        
        return -1;
    }
};

// KMP Approach
class Solution {
public:
    vector<int> kmp(string pattern) {
        int n = pattern.size();
        vector<int> lps(n, 0);
        int length = 0;
        int i = 1;
        while (i < n) {
            if (pattern[i] == pattern[length]) {
                lps[i++] = ++length;
            } else if (length) {
                length = lps[length - 1];
            } else {
                lps[i++] = 0;
            }
        }
        return lps;
    }

    int strStr(string haystack, string needle) {
        int m = haystack.size(), n = needle.size();
        vector<int> lps = kmp(needle);
        int i = 0, j = 0;
        while (i < m) {
            if (haystack[i] == needle[j]) {
                i++, j++;
                if (j == n)
                    return i - j;
            } else if (j > 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
        return -1;
    }
};

//Other approaches will be updated soon - KMP, Rabin Karp
//My video on LinkedIn
//KMP (Part-1) - https://www.linkedin.com/feed/update/urn:li:activity:6838554866974044160/?utm_source=share&utm_medium=member_desktop
//KMP (Part-2) - https://www.linkedin.com/feed/update/urn:li:activity:6838556291351277568?utm_source=share&utm_medium=member_desktop
