/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=eqzjzrKSn_E
    Company Tags                : Will update soon
    Leetcode Link               : https://leetcode.com/problems/smallest-string-with-swaps
*/


/************************************************************ C++ ************************************************/
//Approach - (DSU)
//T.C : O(n log n + p × α(n)), where n = length of s, p = number of pairs, α(n) = inverse Ackermann function.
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

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Union for all pairs
        for (auto& p : pairs)
            Union(p[0], p[1]);

        // root -> indices in a group
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(i);

        //sort characters of each group
        for (auto& [root, indices] : mp) {
            string chars;
            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            for (int k = 0; k < indices.size(); k++)
                s[indices[k]] = chars[k];
        }

        return s;
    }
};



/************************************************************ JAVA ************************************************/
//Approach - (DSU)
//T.C : O(n log n + p × α(n)), where n = length of s, p = number of pairs, α(n) = inverse Ackermann function.
//S.C : O(n)
class Solution {
    int[] parent;
    int[] rank;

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

    public String smallestStringWithSwaps(String s, List<List<Integer>> pairs) {
        int n = s.length();

        parent = new int[n];
        rank = new int[n];
        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Union for all pairs
        for (List<Integer> p : pairs)
            Union(p.get(0), p.get(1));

        // root -> indices in a group
        Map<Integer, List<Integer>> mp = new HashMap<>();
        for (int i = 0; i < n; i++)
            mp.computeIfAbsent(find(i), k -> new ArrayList<>()).add(i);

        // sort characters of each group
        char[] res = s.toCharArray();
        for (List<Integer> indices : mp.values()) {
            char[] chars = new char[indices.size()];
            for (int k = 0; k < indices.size(); k++)
                chars[k] = s.charAt(indices.get(k));

            Arrays.sort(chars);

            for (int k = 0; k < indices.size(); k++)
                res[indices.get(k)] = chars[k];
        }

        return new String(res);
    }
}
