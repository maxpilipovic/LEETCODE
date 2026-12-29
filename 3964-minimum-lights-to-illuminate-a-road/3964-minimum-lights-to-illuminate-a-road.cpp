class Solution {
public:
    int minLights(vector<int>& lights) 
    {
        //Precompute...
        int n = lights.size();
        vector<int> res(n + 1, 0);

        for (int i{}; i < n; i++)
        {
            if (lights[i] > 0)
            {
                //We have a bulb

                //Find the min, max.
                int value = lights[i];
                std::pair<int, int> x = findMinMax(i, value, n);

                res[x.first] += 1; //Light starts here
                res[x.second + 1] -= 1; //Light has stopped by here
            }
        }

        for (int i = 1; i < n; i++)
        {
            res[i] += res[i - 1];
        }

        //Count all the bulbs
        int bulbs = 0;
        int i = 0;

        while (i < n)
        {
            if (res[i] > 0)
            {
                i += 1;
            }
            else
            {
                bulbs += 1;
                i += 3;
            }
        }

        return bulbs;
    }

    std::pair<int, int> findMinMax(int i, int value, int n)
    {
        int maxI = max(0, i - value);
        int minI = min(n - 1, i + value);

        return {maxI, minI};
    }

private:

};