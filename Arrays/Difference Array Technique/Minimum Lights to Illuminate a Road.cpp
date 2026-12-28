/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=5uzTC3hcv6o
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
    Pre-Requisite               : https://www.youtube.com/watch?v=ZHNVmtm08WY&list=PLpIkg8OmuX-Kqkb8DqDe_4-Tiav6ilS_L (Difference Array Technique)
*/


/************************************************************ C++ ************************************************/
//Approach - Using Difference Array Technique
//T.C : O(n)
//S.C : O(n)
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n, 0);  // Initialize the difference array

        //Apply range updates using the lights array
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n-1, i + lights[i]);

                diff[L]   += 1;
                if(R+1 < n)
                    diff[R+1] -= 1;
            }
        }

        int cumSum = 0;
        int result = 0;

        for(int i = 0; i < n; i++) {
            cumSum += diff[i];

            if(cumSum == 0) {
                result += 1;

                cumSum += 1;

                int R = min(n-1, i+2);

                if(R+1 < n) {
                    diff[R+1] -= 1;
                }
            }
        }

        return result;
        
    }
};



/************************************************************ JAVA ************************************************/
//Approach - Using Difference Array Technique
//T.C : O(n)
//S.C : O(n)
class Solution {
    public int minLights(int[] lights) {
        int n = lights.length;

        int[] diff = new int[n];

        // Apply range updates using the lights array
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = Math.max(0, i - lights[i]);
                int R = Math.min(n - 1, i + lights[i]);

                diff[L] += 1;
                if(R+1 < n)
                    diff[R + 1] -= 1;
            }
        }

        int cumSum = 0;
        int result = 0;

        for (int i = 0; i < n; i++) {
            cumSum += diff[i];

            if (cumSum == 0) {
                result++;

                cumSum += 1;

                int R = Math.min(n - 1, i + 2);

                if (R + 1 < n) {
                    diff[R + 1] -= 1;
                }
            }
        }

        return result;
    }
}
