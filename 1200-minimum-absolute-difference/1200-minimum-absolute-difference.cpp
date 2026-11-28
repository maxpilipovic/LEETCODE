class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        std::sort(arr.begin(), arr.end());

        int minDiff = INT_MAX;

        //Find the gap
        for (int i = 1; i < arr.size(); i++)
        {
            int b = arr[i];
            int a = arr[i - 1];

            int diff = abs(b- a);
            minDiff = std::min(minDiff, diff);
        }

        vector<vector<int>> res;

        for (int i = 1; i < arr.size(); i++)
        {
            int a = arr[i - 1];
            int b = arr[i];

            if (b - a == minDiff)
            {
                res.push_back({a, b});
            }
        }

        return res;
    }

private:

};