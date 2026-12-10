class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        unordered_map<int, int> map;

        for (int i{}; i < nums.size(); i++)
        {
            int value = nums[i];
            int index = i;

            //Add to map
            map[value] = index;
        }

        for (int i{}; i < operations.size(); i++)
        {
            int a = operations[i][0];
            int b = operations[i][1];

            //If found swap
            if (auto search = map.find(a); search != map.end())
            {
                nums[search->second] = b;

                //Change and erase
                map[b] = search->second;
                map.erase(search);
            }

        }

        return nums;
    }
private:

};