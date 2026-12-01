class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) 
    {

        //find peak
        int lo = 0;
        int high = arr.size() - 1;

        while (lo < high)
        {
            //Find mid
            //int is 4 bytes and wraps to undefined behavior if its bigger then 4 bytes
            int mid = lo + (high - lo) / 2;

            if (arr[mid] < arr[mid + 1])
            {
                lo = mid + 1;
            }
            else
            {
                high = mid;
            }
        }

        return lo;
    }

private:

};