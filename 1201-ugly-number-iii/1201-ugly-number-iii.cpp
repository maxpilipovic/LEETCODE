class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) 
    {
        long long lo = 1;
        long long high = (long long)n * min({a, b, c});

        //Find lowest common multiples of pairs
        //long long ab = lcm(a, b), ac = lcm(a, c), bc = lcm(b, c);
        //long long abc = lcm(ab, c);

        long long ab = safeLcm(a, b), ac = safeLcm(a, c), bc = safeLcm(b, c);
        long long abc = safeLcm(ab, c);

        //Binary search
        while (lo < high)
        {
            long long mid = lo + (high - lo) / 2;

            if (countNumbers(mid, ab, ac, bc, abc, a, b, c) >= n)
            {
                high = mid;
            }
            else
            {
                lo = mid + 1;
            }
        }

        return (int)lo;
    }

    long long countNumbers(long long mid, long long ab, long long ac, long long bc, long long abc, long long a, long long b, long long c)
    {
        return mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;
    }
    
    //lcm returns int so we need this method for safe return
    long long safeLcm(long long x, long long y)
    {
        return min(x / gcd(x, y) * y, (long long)2e9 + 1);
    }

private:

};