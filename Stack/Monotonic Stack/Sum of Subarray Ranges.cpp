/*        SCROLL BELOW TO SEE JAVA CODE AS WELL                */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=2uePsQzMDnA
    Company Tags                : Will update later
    Leetcode Link               : https://leetcode.com/problems/sum-of-subarray-ranges
*/


/****************************************************************** C++ ******************************************************************/
//Approach-1 (Simple Brute Force)
//T.C : O(n^2)
//S.C : O(1)
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            int mn = nums[i];
            int mx = nums[i];

            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                sum += mx - mn;
            }
        }

        return sum;
    }
};


//Approach-2 (Using same concept of "Sum Of Subarray Minimums - Leetcode-907 - https://www.youtube.com/watch?v=HRQB7-D2bi0)
//T.C : O(n^2)
//S.C : O(1)
class Solution {
public:

    //Next smaller to left (index), -1 if none
    vector<int> getNSL(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = 0; i<n; i++) {
            if(st.empty()) {
                result[i] = -1;
            } else {
                while(!st.empty() && arr[st.top()] > arr[i]) //strictly greater gets popped
                    st.pop();

                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }

        return result;
    }

    //Next smaller to right (index), n if none
    vector<int> getNSR(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = n-1; i>=0; i--) {
            if(st.empty()) {
                result[i] = n;
            } else {
                while(!st.empty() && arr[st.top()] >= arr[i]) //non-strictly greater gets popped
                    st.pop();

                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }

        return result;
    }

    //Next greater to left (index), -1 if none
    vector<int> getNGL(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = 0; i<n; i++) {
            if(st.empty()) {
                result[i] = -1;
            } else {
                while(!st.empty() && arr[st.top()] < arr[i]) //strictly smaller gets popped
                    st.pop();

                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }

        return result;
    }

    //Next greater to right (index), n if none
    vector<int> getNGR(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for(int i = n-1; i>=0; i--) {
            if(st.empty()) {
                result[i] = n;
            } else {
                while(!st.empty() && arr[st.top()] <= arr[i]) //non-strictly smaller gets popped
                    st.pop();

                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }

        return result;
    }

    //Sum of all subarray minimums (Similar : Leetcode-907 - https://www.youtube.com/watch?v=HRQB7-D2bi0)
    long long sumSubarrayMins(vector<int>& arr, int n) {
        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        long long sum = 0;

        for(int i = 0; i<n; i++) {
            long long left  = i - NSL[i];  //choices for left end
            long long right = NSR[i] - i;  //choices for right end

            sum += 1LL * arr[i] * left * right;
        }

        return sum;
    }

    //Sum of all subarray maximums
    long long sumSubarrayMaxs(vector<int>& arr, int n) {
        vector<int> NGL = getNGL(arr, n);
        vector<int> NGR = getNGR(arr, n);

        long long sum = 0;

        for(int i = 0; i<n; i++) {
            long long left  = i - NGL[i];  //choices for left end
            long long right = NGR[i] - i;  //choices for right end

            sum += 1LL * arr[i] * left * right;
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        //sum(max - min) = sum(max) - sum(min)
        return sumSubarrayMaxs(nums, n) - sumSubarrayMins(nums, n);
    }
};




/****************************************************************** JAVA ******************************************************************/
//Approach-1 (Simple Brute Force)
//T.C : O(n^2)
//S.C : O(1)
class Solution {
    public long subArrayRanges(int[] nums) {
        int n = nums.length;
        long sum = 0;

        for (int i = 0; i < n; i++) {
            int mn = nums[i];
            int mx = nums[i];

            for (int j = i; j < n; j++) {
                mn = Math.min(mn, nums[j]);
                mx = Math.max(mx, nums[j]);

                sum += mx - mn; // range of subarray [i..j]
            }
        }

        return sum;
    }
}


//Approach-2 (Using same concept of "Sum Of Subarray Minimums - Leetcode-907 - https://www.youtube.com/watch?v=HRQB7-D2bi0)
//T.C : O(n^2)
//S.C : O(1)
class Solution {

    // Next smaller to left (index), -1 if none
    private int[] getNSL(int[] arr, int n) {
        int[] result = new int[n];
        Deque<Integer> st = new ArrayDeque<>();

        for (int i = 0; i < n; i++) {
            while (!st.isEmpty() && arr[st.peek()] > arr[i]) // strictly greater gets popped
                st.pop();

            result[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }

        return result;
    }

    // Next smaller to right (index), n if none
    private int[] getNSR(int[] arr, int n) {
        int[] result = new int[n];
        Deque<Integer> st = new ArrayDeque<>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.isEmpty() && arr[st.peek()] >= arr[i]) // non-strictly greater gets popped
                st.pop();

            result[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }

        return result;
    }

    // Next greater to left (index), -1 if none
    private int[] getNGL(int[] arr, int n) {
        int[] result = new int[n];
        Deque<Integer> st = new ArrayDeque<>();

        for (int i = 0; i < n; i++) {
            while (!st.isEmpty() && arr[st.peek()] < arr[i]) // strictly smaller gets popped
                st.pop();

            result[i] = st.isEmpty() ? -1 : st.peek();
            st.push(i);
        }

        return result;
    }

    // Next greater to right (index), n if none
    private int[] getNGR(int[] arr, int n) {
        int[] result = new int[n];
        Deque<Integer> st = new ArrayDeque<>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.isEmpty() && arr[st.peek()] <= arr[i]) // non-strictly smaller gets popped
                st.pop();

            result[i] = st.isEmpty() ? n : st.peek();
            st.push(i);
        }

        return result;
    }

    // Sum of all subarray minimums
    private long sumSubarrayMins(int[] arr, int n) {
        int[] NSL = getNSL(arr, n);
        int[] NSR = getNSR(arr, n);

        long sum = 0;

        for (int i = 0; i < n; i++) {
            long left = i - NSL[i];  // choices for left end
            long right = NSR[i] - i; // choices for right end

            sum += (long) arr[i] * left * right;
        }

        return sum;
    }

    // Sum of all subarray maximums
    private long sumSubarrayMaxs(int[] arr, int n) {
        int[] NGL = getNGL(arr, n);
        int[] NGR = getNGR(arr, n);

        long sum = 0;

        for (int i = 0; i < n; i++) {
            long left = i - NGL[i];  // choices for left end
            long right = NGR[i] - i; // choices for right end

            sum += (long) arr[i] * left * right;
        }

        return sum;
    }

    public long subArrayRanges(int[] nums) {
        int n = nums.length;

        // sum(max - min) = sum(max) - sum(min)
        return sumSubarrayMaxs(nums, n) - sumSubarrayMins(nums, n);
    }
}
