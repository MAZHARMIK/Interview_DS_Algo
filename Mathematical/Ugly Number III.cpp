/*         Scroll down to see JAVA code also        */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=aS5f4-fnbPw
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/ugly-number-iii/description/
*/


/*********************************************************** C++ **************************************************/
//Approach (Maths + Bianry Search)
//T.C = O(log(min(a,b,c)))  +  O(log(r - l)) , l = 1, r = 2e9
//         (lcm setup)        (binary search)
//S.C : O(1)
class Solution {
public:
    typedef long long ll;

    ll ab, bc, ac, abc;

    ll countUglyNumbers(ll n, ll a, ll b, ll c) {
        ll count = n/a + n/b + n/c;

        count -= n/ab;
        count -= n/bc;
        count -= n/ac;

        count += n/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);

        ll l = 1;
        ll r = 2e9;

        ll result = 2e9;

        while(l <= r) {
            ll mid = l + (r-l)/2;

            if(countUglyNumbers(mid, a, b, c) >= n) {
                result = mid;
                r = mid-1;
            } else {
                l = mid+1;
            }
        }

        return result;

    }
};


/*********************************************************** JAVA **************************************************/
//Approach (Maths + Bianry Search)
//T.C = O(log(min(a,b,c)))  +  O(log(r - l)) , l = 1, r = 2e9
//         (lcm setup)        (binary search)
//S.C : O(1)
class Solution {
    private long ab, bc, ac, abc;

    private long gcd(long x, long y) {
        while (y != 0) {
            long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    private long lcm(long x, long y) {
        return x / gcd(x, y) * y;
    }

    private long count(long x, long a, long b, long c) {
        long cnt = x / a + x / b + x / c;
        cnt -= x / ab;
        cnt -= x / bc;
        cnt -= x / ac;
        cnt += x / abc;
        return cnt;
    }

    public int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(a, b);
        bc = lcm(b, c);
        ac = lcm(a, c);
        abc = lcm(ab, c);

        long l = 1, r = 2_000_000_000L, result = r;

        while (l <= r) {
            long mid = l + (r - l) / 2;

            if (count(mid, a, b, c) >= n) {
                result = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return (int) result;
    }
}
