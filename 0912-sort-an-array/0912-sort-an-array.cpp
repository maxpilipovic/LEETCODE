class Solution {
public:
    vector<int> sortArray(vector<int>& nums) 
    {
        const int OFFSET = 50000;
        vector<int> count(100001, 0);

        for (int x : nums)
        {
            count[x + OFFSET]++;
        }

        int i = 0;
        for (int v = 0; v < 100001; ++v) 
        {
            while (count[v] > 0) 
            {
                nums[i++] = v - OFFSET;
                count[v]--;
            }
        }

        return nums;
    }

private:

};