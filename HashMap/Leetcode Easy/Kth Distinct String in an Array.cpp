/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=zW93xH2hEiw
    Company Tags                : Will update soon
    Leetcode Link               : https://leetcode.com/problems/kth-distinct-string-in-an-array
*/


/************************************************************ C++ *****************************************************/
//Approach (Use Map) --- NOTE : You can use unordered_set as well
//T.C : O(n)
//S.C : O(n)
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for (string& str : arr) {
            mp[str]++;
        }

        for (string& str : arr) {

            if (mp[str] == 1) {
                k--;
            }

            if (k == 0) {
                return str;
            }
        }

        return "";
    }
};


/************************************************************ JAVA *****************************************************/
//Approach (Use Map) --- NOTE : You can use unordered_set as well
//T.C : O(n)
//S.C : O(n)
class Solution {
    public String kthDistinct(String[] arr, int k) {
        Map<String, Integer> mp = new HashMap<>();

        for (String str : arr) {
            mp.put(str, mp.getOrDefault(str, 0) + 1);
        }

        for (String str : arr) {
            if (mp.get(str) == 1) {
                k--;
            }

            if (k == 0) {
                return str;
            }
        }

        return "";
    }
}
