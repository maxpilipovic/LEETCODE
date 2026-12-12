class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        const long long REPLACEMENT = 100000;

        int zeroCount = 0;
        long long biggest = LLONG_MIN;
        long long secondBiggest = LLONG_MIN;

        for (int i{}; i < nums.size(); i++)
        {
            if (nums[i] == 0)
            {
                zeroCount += 1;
            }

            long long v = std::abs(nums[i]);

            if (v > biggest)
            {
                secondBiggest = biggest;
                biggest = v;
            }
            else if (v > secondBiggest)
            {
                secondBiggest = v;
            }
        }

        std::cout << zeroCount << std::endl;

        long long totalProduct = biggest * secondBiggest * REPLACEMENT;
        return totalProduct;
    }
};