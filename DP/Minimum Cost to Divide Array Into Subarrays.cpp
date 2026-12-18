/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO LINK : https://www.youtube.com/watch?v=wmhQYNqvhYI
    Company Tags          : Will update later
    Leetcode Link         : https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays
*/


/*********************************************************** C++ **************************************************/
//Approach-1 (Recursion Memoization Brute Force - TLE)
//T.C : O(n^3)
//S.C : O(n^2)
class Solution {
public:
    typedef long long ll;
    ll memo[1001][1001];

    ll solve(int l, int i, int n, ll k, vector<ll>& prefixNums, vector<ll>& prefixCost) {
        if (l == n)
            return 0;

        if (memo[l][i] != -1)
            return memo[l][i];

        ll best = LLONG_MAX;
        for (int r = l; r < n; r++) {
            ll subarrayCostSum = prefixCost[r] - ((l > 0) ? prefixCost[l - 1] : 0);

            ll currentCost = (prefixNums[r] + k * i) * subarrayCostSum;

            best = min(best, currentCost + solve(r + 1, i + 1, n, k, prefixNums, prefixCost));
        }
        return memo[l][i] = best;
    }

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefixNums(n), prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, 1, n, k, prefixNums, prefixCost);
    }
};




//Approach-2 (Recursion Memoization Optimal - ACCEPTED
//T.C : O(n^2)
//S.C : O(n)
class Solution {
public:
    typedef long long ll;
    int n;
    ll memo[1001];

    ll solve(int l, int k, vector<ll>& prefixNums, vector<ll>& prefixCost) {

        if(l == n) {
            return 0;
        }

        if(memo[l] != -1) {
            return memo[l];
        }

        ll best = LLONG_MAX;

        ll costBeforeStart  = (l > 0) ? prefixCost[l-1] : 0;
        ll remainingCostSum = prefixCost[n-1] - costBeforeStart; //[l...n-1] ka cost sum milgaya

        for(int r = l; r < n; r++) {
            ll subarrayCostSum = prefixCost[r] - costBeforeStart; //l...r ka cost sum
            
            //current subarray l...r = X+Y
            ll currSubArrayCost = (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);

            best = min(best, currSubArrayCost + solve(r+1, k, prefixNums, prefixCost));
        }

        return memo[l] = best;
    }

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));


        return solve(0, k, prefixNums, prefixCost);
    }
};



//Approach-3 (Bottom Up - ACCEPTED
//T.C : O(n^2)
//S.C : O(n)
class Solution {
public:
    typedef long long ll;
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefixNums(n), prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        ll dp[1001];
        dp[n] = 0; //base case

        for (int l = n - 1; l >= 0; l--) {

            ll costBeforeStart  = (l > 0) ? prefixCost[l - 1] : 0;
            ll remainingCostSum = prefixCost[n - 1] - costBeforeStart;

            ll best = LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll subarrayCostSum = prefixCost[r] - costBeforeStart;

                ll currentCost = prefixNums[r] * subarrayCostSum + k * remainingCostSum;

                best = min(best, currentCost + dp[r + 1]); //solve(r+1)
            }
            dp[l] = best;
        }

        return dp[0]; //solve(0)
    }
};




/*********************************************************** JAVA **************************************************/
//Approach-1 (Recursion Memoization Brute Force - TLE)
//T.C : O(n^3)
//S.C : O(n^2)
class Solution {
    long[][] memo = new long[1001][1001];

    private long solve(int l, int i, int n, long k, long[] prefixNums, long[] prefixCost) {
        if (l == n)
            return 0;

        if (memo[l][i] != -1)
            return memo[l][i];

        long best = Long.MAX_VALUE;
        for (int r = l; r < n; r++) {
            long subarrayCostSum = prefixCost[r] - ((l > 0) ? prefixCost[l - 1] : 0);

            long currentCost = (prefixNums[r] + k * i) * subarrayCostSum;

            best = Math.min(best, currentCost + solve(r + 1, i + 1, n, k, prefixNums, prefixCost));
        }
        return memo[l][i] = best;
    }

    public long minimumCost(int[] nums, int[] cost, int k) {
        int n = nums.length;

        long[] prefixNums = new long[n];
        long[] prefixCost = new long[n];

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        for (long[] row : memo) {
            Arrays.fill(row, -1);
        }

        return solve(0, 1, n, k, prefixNums, prefixCost);
    }
}


//Approach-2 (Recursion Memoization Optimal - ACCEPTED
//T.C : O(n^2)
//S.C : O(n)
class Solution {
    int n;
    long[] memo = new long[1001];

    private long solve(int l, int k, long[] prefixNums, long[] prefixCost) {

        if (l == n) {
            return 0;
        }

        if (memo[l] != -1) {
            return memo[l];
        }

        long best = Long.MAX_VALUE;

        long costBeforeStart  = (l > 0) ? prefixCost[l - 1] : 0;
        long remainingCostSum = prefixCost[n - 1] - costBeforeStart; //[l...n-1] ka cost sum milgaya

        for (int r = l; r < n; r++) {
            long subarrayCostSum = prefixCost[r] - costBeforeStart; //l...r ka cost sum

            //current subarray l...r = X+Y
            long currSubArrayCost = (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);

            best = Math.min(best, currSubArrayCost + solve(r + 1, k, prefixNums, prefixCost));
        }

        return memo[l] = best;
    }

    public long minimumCost(int[] nums, int[] cost, int k) {
        n = nums.length;

        long[] prefixNums = new long[n];
        long[] prefixCost = new long[n];

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        Arrays.fill(memo, -1);

        return solve(0, k, prefixNums, prefixCost);
    }
}


//Approach-3 (Bottom Up - ACCEPTED
//T.C : O(n^2)
//S.C : O(n)
class Solution {
    public long minimumCost(int[] nums, int[] cost, int k) {
        int n = nums.length;

        long[] prefixNums = new long[n];
        long[] prefixCost = new long[n];

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        long[] dp = new long[n + 1];
        dp[n] = 0; //base case

        for (int l = n - 1; l >= 0; l--) {

            long costBeforeStart  = (l > 0) ? prefixCost[l - 1] : 0;
            long remainingCostSum = prefixCost[n - 1] - costBeforeStart;

            long best = Long.MAX_VALUE;
            for (int r = l; r < n; r++) {
                long subarrayCostSum = prefixCost[r] - costBeforeStart;

                long currentCost = prefixNums[r] * subarrayCostSum + k * remainingCostSum;

                best = Math.min(best, currentCost + dp[r + 1]); //solve(r+1)
            }
            dp[l] = best;
        }

        return dp[0]; //solve(0)
    }
}
