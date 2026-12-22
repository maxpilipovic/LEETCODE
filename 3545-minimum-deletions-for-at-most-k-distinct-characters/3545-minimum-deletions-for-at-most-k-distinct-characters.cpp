class Solution {
public:
    int minDeletion(string s, int k) 
    {
        unordered_set<char> hashy;
        unordered_map<char, int> map;

        for (char c : s)
        {
            map[c] += 1;
        }    

        int count = map.size();
        while (count > k)
        {
            int minVal = INT_MAX;
            char key = '\0';

            for (const auto& [ch, count] : map)
            {
                if (count < minVal)
                {
                    minVal = count;
                    key = ch;
                }
            }

            //Delete element
            map.erase(key);

            //Drop count
            count -= 1;

            res += minVal;
        }

        return res;
    }

private:
    int res = 0;
};