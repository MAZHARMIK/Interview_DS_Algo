/*    Scroll below to see JAVA code as well    */
/*
    MY YOUTUBE VIDEO ON THIS QN : https://www.youtube.com/watch?v=cJuEYN0NJQE
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/
*/


/*************************************************************************** C++ ***************************************************************************/
//Approach-1 (Brute Force)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check;
        
        for(string &word : words) {
            check += word;
            
            if(check == s) 
              return true;
        }
        
        return false;
    }
};


//Approach-2 (index by index match)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();

        int i = 0;

        for (string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) {
                    i++;
                } else {
                    return false;
                }
            }
            
            if (i == n) {
                return true;
            }
        }

        return false;
    }
};




/*************************************************************************** JAVA ***************************************************************************/
//Approach-1 (Brute Force)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
    public boolean isPrefixString(String s, String[] words) {
        StringBuilder check = new StringBuilder();

        for (String word : words) {
            check.append(word);

            if (check.toString().equals(s))
                return true;
        }

        return false;
    }
}



//Approach-2 (index by index match)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
    public boolean isPrefixString(String s, String[] words) {
        int n = s.length();
        int i = 0;

        for (String word : words) {
            for (char ch : word.toCharArray()) {
                if (i < n && ch == s.charAt(i)) {
                    i++;
                } else {
                    return false;
                }
            }

            if (i == n) {
                return true;
            }
        }

        return false;
    }
}
