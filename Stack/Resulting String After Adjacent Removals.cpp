/*     Scroll below to see JAVA code also   */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=hh7lH7hJmxQ
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/resulting-string-after-adjacent-removals/description/
*/


/********************************************************************** C++ **********************************************************************/
//Approach (Using string or a stack)
//T.C : O(n)
//S.C : O(1), but we have used string st which I am ignoring as it's our result
class Solution {
public:
    string resultingString(string s) {
        string st; //you can use stack<char> s; as well

        for(char &ch : s) {
            if(!st.empty()) {
                int diff = abs(st.back() - ch);
                if(diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
        
    }
};



/********************************************************************** JAVA **********************************************************************/
//Approach (Using string or a stack)
//T.C : O(n)
//S.C : O(1), but we have used string st which I am ignoring as it's our result
class Solution {
    public String resultingString(String s) {
        StringBuilder st = new StringBuilder();

        for (char ch : s.toCharArray()) {
            if (st.length() > 0) {
                int diff = Math.abs(st.charAt(st.length() - 1) - ch);
                if (diff == 1 || diff == 25) {
                    st.deleteCharAt(st.length() - 1);
                    continue;
                }
            }

            st.append(ch);
        }

        return st.toString();
    }
}
