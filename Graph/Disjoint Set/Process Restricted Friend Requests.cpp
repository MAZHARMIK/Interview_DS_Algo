/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=jAyZbBkF60M
    Company Tags                : Will update soon
    Leetcode Link               : https://leetcode.com/problems/process-restricted-friend-requests
*/


/************************************************************ C++ ************************************************/
//Approach - (DSU)
//T.C : O(R × Q × α(n)), where Q = number of requests and R = number of restrictions, α(n) = inverse Ackermann function.
//S.C : O(n)
class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x) {
        if (x == parent[x])
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent)
            return;

        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        } else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        } else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> result;

        for (auto& request : requests) {
            int u = request[0];
            int v = request[1];

            int rootU = find(u);
            int rootV = find(v);

            bool canBeFriends = true;

            // If they're in different group
            if (rootU != rootV) {
                for (auto& restriction : restrictions) {
                    int rootX = find(restriction[0]);
                    int rootY = find(restriction[1]);

                    // One restricted person is in U's group, the other in V's group
                    if ((rootX == rootU && rootY == rootV) || (rootX == rootV && rootY == rootU)) {
                        canBeFriends = false;
                        break;
                    }
                }
            }

            if (canBeFriends)
                Union(u, v);

            result.push_back(canBeFriends);
        }

        return result;
    }
};




/************************************************************ JAVA ************************************************/
//Approach - (DSU)
//T.C : O(R × Q × α(n)), where Q = number of requests and R = number of restrictions, α(n) = inverse Ackermann function.
//S.C : O(n)
class Solution {
    int[] parent;
    int[] rank;

    int find(int x) {
        if (x == parent[x])
            return x;

        return parent[x] = find(parent[x]);
    }

    void union(int x, int y) {
        int xParent = find(x);
        int yParent = find(y);

        if (xParent == yParent)
            return;

        if (rank[xParent] > rank[yParent]) {
            parent[yParent] = xParent;
        } else if (rank[xParent] < rank[yParent]) {
            parent[xParent] = yParent;
        } else {
            parent[xParent] = yParent;
            rank[yParent]++;
        }
    }

    public boolean[] friendRequests(int n, int[][] restrictions, int[][] requests) {
        parent = new int[n];
        rank = new int[n];

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        boolean[] result = new boolean[requests.length];

        for (int i = 0; i < requests.length; i++) {
            int u = requests[i][0];
            int v = requests[i][1];

            int rootU = find(u);
            int rootV = find(v);

            boolean canBeFriends = true;

            // If they're in different groups
            if (rootU != rootV) {
                for (int[] restriction : restrictions) {
                    int rootX = find(restriction[0]);
                    int rootY = find(restriction[1]);

                    // One restricted person is in U's group, the other in V's group
                    if ((rootX == rootU && rootY == rootV) || (rootX == rootV && rootY == rootU)) {
                        canBeFriends = false;
                        break;
                    }
                }
            }

            if (canBeFriends)
                union(u, v);

            result[i] = canBeFriends;
        }

        return result;
    }
}
