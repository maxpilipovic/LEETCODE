class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        long long prefixSum = 0;
        int n = nums.size();

        long long total = 0;
        long long bestDiff = LLONG_MAX;

        int bestIdx = 0;


        //Get total
        for (int num : nums)
        {
            total += num;
        }

        //Prefix
        for (int i{}; i < nums.size(); i++)
        {
            prefixSum += nums[i];
            long long suffixSum = total - prefixSum;

            //calc avgs
            long long leftSum = prefixSum / (i + 1);
            long long rightSum = (i == n - 1) ? 0 : suffixSum / (n - i - 1);

            long long diff = std::llabs(leftSum - rightSum);

            //min
            if (diff < bestDiff)
            {
                bestDiff = diff;
                bestIdx = i;
            }
        }    

        return bestIdx;
    }

private:

};