class Solution {
public:
    long long subArrayRanges(vector<int>& nums) 
    {  
        long long res = 0;
        for (int i{}; i < nums.size(); i++)
        {
            int intMin = nums[i];
            int intMax = nums[i];

            for (int j = i; j < nums.size(); j++)
            {

                if (i == j)
                {
                    continue;
                }

                //Find min's and max's
                intMin = min(intMin, nums[j]);
                intMax = max(intMax, nums[j]);

                res += (intMax - intMin);
            }
        }

        return res;
    }

private:

};