/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=H8AccGC7In8
    Company Tags                : Will update soon
    Leetcode Link               : https://leetcode.com/problems/toggle-light-bulbs
*/


/************************************************************ C++ *****************************************************/
//Approach (straight forward use map to keep track of ON and OFF)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(101, false);

        for(int &bulb : bulbs) {
            arr[bulb] = !arr[bulb];
        }

        vector<int> result;
        for(int i = 1; i <= 100; i++) {
            if(arr[i])
                result.push_back(i);
        }

        return result;
    }
};




/************************************************************ JAVA *****************************************************/
//Approach (straight forward use map to keep track of ON and OFF)
//T.C : O(n)
//S.C : O(1)
class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        boolean[] arr = new boolean[101];

        for (int bulb : bulbs) {
            arr[bulb] = !arr[bulb];
        }

        List<Integer> result = new ArrayList<>();
        for (int i = 1; i <= 100; i++) {
            if (arr[i]) {
                result.add(i);
            }
        }

        return result;
    }
}
