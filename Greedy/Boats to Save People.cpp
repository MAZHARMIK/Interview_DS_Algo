/*  
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=UsQzOL6r0HY
    Company Tags                : Google
    Leetcode Link               : https://leetcode.com/problems/boats-to-save-people/
*/

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        
        
        //sort the array
        sort(begin(people), end(people));
        
        int i = 0, j = n-1;
        
        int boats = 0;
        
        while(i <= j) {
            if(people[j] + people[i] <= limit) {
                i++;
                j--;
            } else {
                j--;
            }
            boats += 1;
        }
        
        return boats;
    }
};

/* 
Using counting sort
TC: O(n + limit) = O(n)
SC: O(limit) = O(n)
*/

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // Counting Sort
        vector<int> count(limit + 1, 0);
        for (int p : people)
            count[p]++;

        // Add people back into the array
        int idx = 0;
        for (int val = 1; val < count.size(); val++) {
            while (count[val]--)
                people[idx++] = val;
        }

        // Greedy approach
        int ans = 0;
        int l = 0, r = people.size() - 1;

        while (l <= r) {
            if (people[l] + people[r] > limit)
                r--;
            else
                l++, r--;
            ans++;
        }
        return ans;
    }
};
