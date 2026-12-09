/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=aCajXxwNnxU
    Company Tags                : will update soon
    Leetcode Link               : https://leetcode.com/problems/match-substring-after-replacement
*/


/*************************************************************** C++ ***************************************************************/
//Approach : (Check all substring of size sub.length() and use map for efficient check)
//T.C : O(m*n)
//S.C : O(M), M = total characters in mappings (since only alphabet and digits - can be treated as constant)
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length();
        int n = sub.length();

        unordered_map<char, unordered_set<char>> mp; //You can also use bool mp[128][128] = {}; where mp[from][to] =  true means mapping exists
        for(auto &mapping : mappings) {
            char from = mapping[0];
            char to   = mapping[1];

            mp[from].insert(to);
        }

        for(int i = 0; i <= m-n; i++) {
            bool found = true;

            for(int j = 0; j < n; j++) {
                char c1 = sub[j];
                char c2 = s[i+j];

                if(c1 != c2 && !mp[c1].count(c2)) {
                    found = false;
                    break;
                }
            }

            if(found)
                return true;
        }

        return false;


    }
};



/*************************************************************** JAVA ***************************************************************/
//Approach : (Check all substring of size sub.length() and use map for efficient check)
//T.C : O(m*n)
//S.C : O(M), M = total characters in mappings (since only alphabet and digits - can be treated as constant)
class Solution {
    public boolean matchReplacement(String s, String sub, char[][] mappings) {
        int m = s.length();
        int n = sub.length();

        Map<Character, Set<Character>> mp = new HashMap<>(); //You can also use boolean[][] mp = new boolean[128][128]; where mp[from][to] =  true means mapping exists
        for (char[] mapping : mappings) {
            char from = mapping[0];
            char to = mapping[1];

            mp.computeIfAbsent(from, k -> new HashSet<>()).add(to);
        }

        for (int i = 0; i <= m - n; i++) {
            boolean found = true;

            for (int j = 0; j < n; j++) {
                char c1 = sub.charAt(j);
                char c2 = s.charAt(i + j);

                if (c1 != c2 && !mp.getOrDefault(c1, Collections.emptySet()).contains(c2)) {
                    found = false;
                    break;
                }
            }

            if (found)
                return true;
        }

        return false;
    }
}
