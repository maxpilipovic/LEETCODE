class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n = nums.size();

        int prefixSum = 0;
        int suffixSum = 0;

        vector<int> prefixVec(n, 1);
        prefixVec[0] = nums[0];

        vector<int> suffixVec(n, 1);
        suffixVec[n - 1] = nums[n - 1]; 

        //Prefix
        for (int i = 1; i < nums.size(); i++)
        {
            prefixVec[i] = prefixVec[i - 1] * nums[i];
        }

        //Suffix
        for (int i = n - 2; i >= 0; i--)
        {
            suffixVec[i] = suffixVec[i + 1] * nums[i];
        }

        //Res
        vector<int> res;

        for (int i{}; i < nums.size(); i++)
        {
            //Handles the ends the ternary
            int left  = (i > 0) ? prefixVec[i - 1] : 1;
            int right = (i < n - 1) ? suffixVec[i + 1] : 1;
            
            res.push_back(left * right);
        }

        return res;
    }

private:

};