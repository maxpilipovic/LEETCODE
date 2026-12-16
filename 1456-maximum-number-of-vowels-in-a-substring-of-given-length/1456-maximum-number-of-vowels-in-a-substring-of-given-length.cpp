class Solution {
public:
    int maxVowels(string s, int k) 
    {
        unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u'};
        unordered_map<char, int> local;
        int count = 0;
        int totalCount = 0;
        int left = 0;
        int res = INT_MIN;

        for (int right{}; right < s.size(); right++)
        {
            char c = s[right];

            //Add to map
            local[c] += 1;

            //Increase count
            totalCount += 1;

            //Check in hashy
            if (vowels.count(c))
            {
                count += 1;
            }

            //While greater then k. Move window.
            while (totalCount > k)
            {   
                char k = s[left];
                
                //If in hashy
                if (vowels.count(k))
                {
                    count -= 1;
                }

                //Update
                totalCount -= 1;
                left += 1;
                local[k] -= 1;
                
            }

            //Check max
            res = max(res, count);


        }

        return res;
    }

private:

};