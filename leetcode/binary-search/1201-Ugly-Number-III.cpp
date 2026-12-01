class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long x = lcm((long long)a, b), y = lcm((long long)b, c), z = lcm((long long)a, c);
        long long w = lcm(x, c);
        long long st = 1, end = 2 * 1e9;
        while(st < end) {
            long long mid = st + (end - st) / 2;
            long long cur = mid / a + mid / b + mid / c - mid / x - mid / y - mid / z + mid / w;
            if(cur >= n) end = mid;
            else st = mid + 1;
        }
        return (int)st;
    }
};