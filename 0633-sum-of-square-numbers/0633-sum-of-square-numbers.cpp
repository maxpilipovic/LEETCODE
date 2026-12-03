class Solution {
public:
    bool judgeSquareSum(int c) 
    {
        //a2 = c - b^2 - USE THIS ONE
        //a = sqrt(c - b^2)

        for (long long b = 0; b * b <= c; b++)
        {
            long long target = c - b * b;

            if (binarySearch(0, target, target))
            {
                return true;
            }
        }

        return false;
    }

    bool binarySearch(long long lo, long long high, long long target)
    {
        while (lo <= high)
        {
            long long mid = lo + (high - lo) / 2;
            long long sq = mid * mid;

            if (sq == target)
            {
                return true;
            }
            else if (sq < target)
            {
                lo = mid + 1;
            } 
            else
            {
               high = mid - 1; 
            }
        }

        return false;
    }

private:

};