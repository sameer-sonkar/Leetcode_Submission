class Solution {
private:
    long long lcm(long long a, long long b) {
        return (a / __gcd(a, b)) * b;
    }

    long long fun(long long mid, long long a,
                  long long b, long long c) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = (bc > mid) ? 0 : lcm(a, bc);

        long long ans = mid / a + mid / b + mid / c
                      - mid / ab
                      - mid / bc
                      - mid / ac
                      + (abc == 0 ? 0 : mid / abc);

        return ans;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int lo = 1, hi = 2e9;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;

            if (fun(mid, a, b, c) >= n) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        return lo;
    }
};